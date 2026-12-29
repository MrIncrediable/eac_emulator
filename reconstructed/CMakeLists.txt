cmake_minimum_required(VERSION 3.20)
project(eacemu_robrun_reconstructed LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(eacemu_reconstructed SHARED
    src/dllmain.cpp
    src/eos_hooks.cpp
    src/pipe_protocol.cpp
    src/hwid_spoofer.cpp
    src/steam_hooks.cpp
    src/signature_gate.cpp
)

target_include_directories(eacemu_reconstructed PRIVATE include)
target_link_libraries(eacemu_reconstructed PRIVATE bcrypt)

# Optional standalone unit-test binary (build with -DEMU_BUILD_TESTS=ON)
option(EMU_BUILD_TESTS "Build offline unit tests for pure helpers" OFF)
if(EMU_BUILD_TESTS)
    add_executable(emu_tests tests/test_pure.cpp
        src/eos_hooks.cpp
        src/pipe_protocol.cpp
        src/hwid_spoofer.cpp
        src/steam_hooks.cpp
        src/signature_gate.cpp
    )
    target_include_directories(emu_tests PRIVATE include)
    target_link_libraries(emu_tests PRIVATE bcrypt)
endif()
