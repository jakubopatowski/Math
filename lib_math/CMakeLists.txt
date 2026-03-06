add_library(math_lib STATIC math.cpp)
target_include_directories(math_lib PUBLIC
    "./"
    "${CMAKE_BINARY_DIR}/configured_files/include")