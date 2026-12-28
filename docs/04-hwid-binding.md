# 04 — HWID binding (Device ID)

## Evidence

```
cpu:%s f=%d m=%d                (short form, rva 0x13- zone)
cpu:%s family=%d model=%d       (full form)
 vol:%08X
 mac:%02X%02X%02X%02X%02X%02X
 host:
Local\FontGlyphCacheV2-{3B1A2C4D-%08X}   ← cache name embedding a hardware hash
%s-%08X-%08X-%s                          ← license key format FHK-XXXXX-...
FHK-XXXXX-XXXXX-XXXXX-XXXXX              ← UI input mask
kernel32.dll / ntdll.dll                 ← CPU info sources (cpuid)
```

The UI shows `Bound device: 28b60859••••••••` and the caption "Your license
and session seal are cryptographically bound to this hardware identifier".

## Device ID construction

Four components, concatenated into a string, then hashed:

```
cpu:<cpu name> family=<F> model=<M> vol:<volume serial:08X> mac:<mac:12hex> host:<hostname>
```

| Component | Source | Observed |
|---|---|---|
| CPU | CPUID (leaf 0/1: family, model) + brand string via kernel32/ntdll | `cpu:%s family=%d model=%d` |
| Volume serial | `GetVolumeInformationW` on the system drive | ` vol:%08X` |
| MAC | `GetAdaptersInfo` (IPHLPAPI — in the decoy imports) | ` mac:%02X%02X%02X%02X%02X%02X` |
| Hostname | `GetComputerName` | ` host:` |

The hash function lives inside the VM (`[RECON-GAP]`), but two consequences
are observable:

1. `Local\FontGlyphCacheV2-{3B1A2C4D-%08X}` — a cache file name in TEMP
   embedding an `08X` slice of the HWID (32-bit). A handy marker: the cache
   name reveals which HWID the machine had on the previous run.
2. The UI shows only the first 8 hex characters (`28b60859…`, `dbcf2b16…` —
   two different wine prefixes produced two different Device IDs: the volume
   serial differs → the hash differs).

## License binding

Key format: `FHK-XXXXX-XXXXX-XXXXX-XXXXX` (UI mask; `%s-%08X-%08X-%s` is the
internal segment generation format). On verify, the key is bound to the
Device ID on the backend:

- UI text: "Your license and session seal are cryptographically bound to this
  hardware identifier"
- FAQ line: `Key locked (HWID)` → `Device ID bound - request a reset via
  support` — re-activating on another machine requires a support reset.
- Binding failure: `Checking hardware binding` → fail → `Key locked (HWID)`.

## `Copy device ID`

The UI can copy the Device ID to the clipboard (`##copy_hdr_hwid`,
`##copy_lic_hwid`, "Click to copy device ID") — for support tickets. This
confirms the Device ID is a fixed-length hex string (32 chars in the dump
example), not a binary blob.

## Strength note

CPU + volume serial + MAC + hostname — four sources, of which the volume
serial and MAC (first adapter) are trivially changeable, and the CPU never
changes. Spoofing a HWID on one machine = spoofing the data those input APIs
return to the loader — a ring-3 spoofing job against specific APIs, not a
"hash crack".
