cmake_minimum_required(VERSION 3.16)

project(inky_cpp
    VERSION 1.0
    LANGUAGES CXX
)

add_library(inky
    src/frame_buffer.cpp
    src/inky_display.cpp
    src/inky_jd79668.cpp
)

target_include_directories(inky
    PUBLIC
        ${PROJECT_SOURCE_DIR}/include
)

target_compile_features(inky PUBLIC cxx_std_17)

enable_testing()

add_executable(frame_buffer_test
    test/frame_buffer_test.cpp
)

target_link_libraries(frame_buffer_test PRIVATE inky)

add_test(
    NAME FrameBufferTest
    COMMAND frame_buffer_test
)