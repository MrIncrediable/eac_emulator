cmake_minimum_required(VERSION 3.20)
project(eacemu_robrun LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(EMU_SOURCES
    src/emu_common.cpp src/inline_hook.cpp src/iat_hook.cpp src/pipe_protocol.cpp
    src/hwid_spoofer.cpp src/steam_hooks.cpp src/eos_hooks.cpp)

add_library(eacemu_robrun SHARED ${EMU_SOURCES} src/dllmain.cpp)
set_target_properties(eacemu_robrun PROPERTIES PREFIX "" OUTPUT_NAME "eacemu_robrun")
target_include_directories(eacemu_robrun PRIVATE include)
target_link_libraries(eacemu_robrun PRIVATE bcrypt)
if(MINGW)
    target_link_options(eacemu_robrun PRIVATE -Wl,--exclude-all-symbols)
endif()

option(EMU_BUILD_TESTS "Build unit/integration tests" OFF)
if(EMU_BUILD_TESTS)
    add_executable(full_tests tests/test_full.cpp ${EMU_SOURCES})
    target_include_directories(full_tests PRIVATE include)
    target_link_libraries(full_tests PRIVATE bcrypt)
endif()
