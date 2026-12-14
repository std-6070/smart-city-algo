set(APP_MODULES
	src/graph.cpp
	src/kruskal.cpp
	src/kahn.cpp
	src/ShortestPath.cpp
	src/knapsack.cpp)

set(APP_SOURCES
	src/main.cpp)

add_executable(app)
target_sources(app PRIVATE ${APP_MODULES} ${APP_SOURCES})
