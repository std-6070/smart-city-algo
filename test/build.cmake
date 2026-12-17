file(MAKE_DIRECTORY ${CMAKE_BINARY_DIR}/tests)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/tests)

# Implement your test cases
add_executable(kahn_t1 test/kahn_t1.cpp src/TopologicalSorting.cpp)
