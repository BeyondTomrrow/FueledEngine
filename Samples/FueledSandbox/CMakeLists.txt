cmake_minimum_required(VERSION 3.19)

project(FueledSandbox)

set(SOURCE_FILES
    main.cpp
    FueledSandboxApp.h
    FueledSandboxApp.cpp
)

set(LIB_DXCOMPILER "libdxcompiler.so")

add_executable(FueledSandbox ${SOURCE_FILES})

target_link_libraries(FueledSandbox PUBLIC
    WickedEngine
)

if(WICKED_ENABLE_IPO)
    set_target_properties(FueledSandbox PROPERTIES
        INTERPROCEDURAL_OPTIMIZATION ON
        INTERPROCEDURAL_OPTIMIZATION_DEBUG OFF
    )
endif()

set(LIBDXCOMPILER_PATH "${WICKED_ROOT_DIR}/WickedEngine/${LIB_DXCOMPILER}")

message(STATUS "FueledSandbox libdxcompiler found at ${LIBDXCOMPILER_PATH}")

add_custom_command(
    TARGET FueledSandbox
    POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        ${LIBDXCOMPILER_PATH}
        ${CMAKE_CURRENT_BINARY_DIR}
)