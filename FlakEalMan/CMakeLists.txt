cmake_minimum_required(VERSION 3.21)
cmake_policy(SET CMP0091 NEW)
project(FlakEalMan C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Release)
endif()

set(ALAUDIO_INC "${CMAKE_CURRENT_LIST_DIR}/include" CACHE PATH "Path to ALAudio/Inc (for flakoustics/ealman_abi.h)")
set(GLIBC_FLOOR_DIR "" CACHE PATH "Optional glibc_floor dir for Linux x64/arm64 floor pinning")

file(GLOB EALMAN_SOURCES "${CMAKE_CURRENT_LIST_DIR}/Src/EalMan/*.cpp")
list(SORT EALMAN_SOURCES)

add_library(FlakEalMan SHARED
  "${CMAKE_CURRENT_LIST_DIR}/Src/flak_ealman_c.cpp"
  ${EALMAN_SOURCES}
)

target_include_directories(FlakEalMan PRIVATE
  "${ALAUDIO_INC}"
  "${CMAKE_CURRENT_LIST_DIR}/Src"
)

if(WIN32)
  set_target_properties(FlakEalMan PROPERTIES
    PREFIX "" OUTPUT_NAME "FlakEalMan" SUFFIX ".dll"
    MSVC_RUNTIME_LIBRARY "MultiThreaded"
  )
  target_compile_definitions(FlakEalMan PRIVATE _CRT_SECURE_NO_WARNINGS)
  target_compile_options(FlakEalMan PRIVATE /O2 /EHsc /W3 /GR-)
  target_sources(FlakEalMan PRIVATE "${CMAKE_CURRENT_LIST_DIR}/Src/FlakEalMan.def")
  target_link_options(FlakEalMan PRIVATE /DYNAMICBASE /NXCOMPAT /OPT:REF /OPT:ICF /PDBALTPATH:%_PDB%)
elseif(APPLE)
  set_target_properties(FlakEalMan PROPERTIES
    PREFIX "" OUTPUT_NAME "FlakEalMan" SUFFIX ".dylib"
    INSTALL_NAME_DIR "@rpath"
    BUILD_WITH_INSTALL_RPATH ON
    BUILD_WITH_INSTALL_NAME_DIR ON
  )
  target_compile_options(FlakEalMan PRIVATE
    -O2 -fPIC -fvisibility=hidden
    $<$<COMPILE_LANGUAGE:CXX>:-fvisibility-inlines-hidden -fno-rtti>
  )
  target_link_options(FlakEalMan PRIVATE -Wl,-dead_strip)
else()
  set_target_properties(FlakEalMan PROPERTIES
    PREFIX "" OUTPUT_NAME "FlakEalMan" SUFFIX ".so"
    BUILD_WITH_INSTALL_RPATH ON
    INSTALL_RPATH "$ORIGIN"
  )
  target_compile_options(FlakEalMan PRIVATE
    -O2 -fPIC -fvisibility=hidden
    $<$<COMPILE_LANGUAGE:CXX>:-fvisibility-inlines-hidden -fno-rtti>
    -ffunction-sections -fdata-sections -fno-ident -fstack-protector-strong
  )
  if(GLIBC_FLOOR_DIR AND EXISTS "${GLIBC_FLOOR_DIR}/glibc_floor.h")
    target_compile_options(FlakEalMan PRIVATE "SHELL:-include ${GLIBC_FLOOR_DIR}/glibc_floor.h")
    if(CMAKE_SYSTEM_PROCESSOR MATCHES "^(x86_64|AMD64)$" AND EXISTS "${GLIBC_FLOOR_DIR}/glibc_floor.c")
      target_sources(FlakEalMan PRIVATE "${GLIBC_FLOOR_DIR}/glibc_floor.c")
    endif()
  endif()
  if(CMAKE_SYSTEM_PROCESSOR MATCHES "^(x86_64|AMD64)$")
    target_sources(FlakEalMan PRIVATE "${CMAKE_CURRENT_LIST_DIR}/Src/flak_ealman_glibc_compat.c")
    target_link_options(FlakEalMan PRIVATE
      -static-libgcc -static-libstdc++
      -Wl,--version-script=${CMAKE_CURRENT_LIST_DIR}/Src/FlakEalMan.version
      -Wl,--exclude-libs,ALL -Wl,--gc-sections -Wl,-z,relro,-z,now -Wl,--build-id=none
    )
  else()
    target_compile_options(FlakEalMan PRIVATE -mbranch-protection=standard)
    target_link_options(FlakEalMan PRIVATE
      -fuse-ld=lld -Wl,--undefined-version
      -Wl,--version-script=${CMAKE_CURRENT_LIST_DIR}/Src/FlakEalMan.version
      -Wl,--exclude-libs,ALL -Wl,--gc-sections -Wl,-z,relro,-z,now -Wl,--build-id=none
    )
  endif()
endif()
