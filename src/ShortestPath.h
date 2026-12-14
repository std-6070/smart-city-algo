#ifndef SHORTEST_PATH_H
#define SHORTEST_PATH_H

#include <string>
#include <vector>
#include <utility>

extern const long long INF;

void dijkstra(
    int start,
    int destination,
    const std::vector<std::vector<std::pair<int, int>>>& graph,
    const std::vector<std::string>& names
);

void floydWarshall(
    std::vector<std::vector<long long>>& dist,
    const std::vector<std::string>& names
);

#endif
