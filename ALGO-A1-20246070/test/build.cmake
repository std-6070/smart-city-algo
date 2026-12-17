file(MAKE_DIRECTORY ${CMAKE_BINARY_DIR}/tests)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/tests)

# Implement your test cases
add_executable(SP-T1 test/SP-T1.cpp src/ShortestPath.cpp)
add_executable(SP-T2 test/SP-T2.cpp src/ShortestPath.cpp)
add_executable(SP-T3 test/SP-T3.cpp src/ShortestPath.cpp)

add_executable(MST-T1 test/MST-T1.cpp src/MinimumSpanningTree.cpp)
add_executable(MST-T2 test/MST-T2.cpp src/MinimumSpanningTree.cpp)
add_executable(MST-T3 test/MST-T3.cpp src/MinimumSpanningTree.cpp)

add_executable(TS-T1 test/TS-T1.cpp src/TopologicalSorting.cpp)
add_executable(TS-T2 test/TS-T2.cpp src/TopologicalSorting.cpp)
add_executable(TS-T3 test/TS-T3.cpp src/TopologicalSorting.cpp)

add_executable(WO-T1 test/WO-T1.cpp src/WeightOptimization.cpp)
add_executable(WO-T2 test/WO-T2.cpp src/WeightOptimization.cpp)
add_executable(WO-T3 test/WO-T3.cpp src/WeightOptimization.cpp)
