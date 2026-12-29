// Minimal Ghidra C-export primitive types and pseudo-C helper macros.
// Drop this into your Ghidra "Decompiled C" project or IDE include path when reading src/decompiled.
#pragma once

#include <cstdint>

typedef uint8_t   undefined;
typedef uint8_t   undefined1;
typedef uint16_t  undefined2;
typedef struct { uint8_t b[3]; } undefined3;
typedef uint32_t  undefined4;
typedef struct { uint8_t b[7]; } undefined7;
typedef uint64_t  undefined8;

typedef uint8_t   byte;
typedef int8_t    sbyte;
typedef uint16_t  ushort;
typedef uint32_t  uint;
typedef uint64_t  ulong;
typedef int64_t   longlong;
typedef uint64_t  ulonglong;

typedef void (*code)();

// Packed-word helpers emitted by Ghidra decompiler.
#define CONCAT11(a, b)   (static_cast<uint16_t>((static_cast<uint16_t>(a) << 8) | static_cast<uint16_t>(b)))
#define CONCAT16(a, b)   (static_cast<uint64_t>(a) << 48 | static_cast<uint64_t>(b))
#define CONCAT22(a, b)   (static_cast<uint32_t>((static_cast<uint32_t>(a) << 16) | static_cast<uint32_t>(b)))
#define CONCAT24(a, b)   ((static_cast<uint64_t>(a) << 32) | (static_cast<uint64_t>(b) & 0xffffffffULL))
#define CONCAT31(a, b)   ((static_cast<uint64_t>(a) << 24) | (static_cast<uint64_t>(b) & 0xffULL))
#define CONCAT44(a, b)   ((static_cast<uint64_t>(a) << 32) | (static_cast<uint64_t>(b) & 0xffffffffULL))

#define ZEXT216(a)  (static_cast<uint32_t>(a))
#define ZEXT416(a)  (static_cast<uint64_t>(static_cast<uint32_t>(a)))
#define ZEXT811(a)  (static_cast<uint64_t>(static_cast<uint8_t>(a)))
#define ZEXT812(a)  (static_cast<uint64_t>(static_cast<uint8_t>(a)))
#define ZEXT816(a)  (static_cast<uint64_t>(static_cast<uint8_t>(a)))

#define SEXT816(a)  (static_cast<uint64_t>(static_cast<int64_t>(static_cast<int8_t>(a))))
#define SUB161(a, n) (static_cast<uint8_t>((static_cast<uint16_t>(a) >> ((n) * 8)) & 0xff))
#define SUB321(a, n) (static_cast<uint8_t>((static_cast<uint32_t>(a) >> ((n) * 8)) & 0xff))
#define SUB6432(a, n) (static_cast<uint32_t>((static_cast<uint64_t>(a) >> ((n) * 8)) & 0xffffffffULL))
