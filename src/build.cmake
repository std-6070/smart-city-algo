SET(SOURCE_MODULES
	src/ShortestPath.cpp
	src/MinimumSpanningTree.cpp
	src/TopologicalSorting.cpp
	src/WeightOptimization.cpp)

add_executable(App)

target_sources(App PRIVATE src/App.cpp ${SOURCES_MODULES})
