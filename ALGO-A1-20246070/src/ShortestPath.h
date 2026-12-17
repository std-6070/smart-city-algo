
#ifndef SHORTEST_PATH_H
#define SHORTEST_PATH_H

#include <string>
#include <vector>
#include <utility>

extern const long long INF;

struct DijkstraResult
{
    std::vector<long long> dist;
    std::vector<int> path;
    long long totalCost;
    bool reachable;
};

DijkstraResult dijkstra(
    int start,
    int destination,
    const std::vector<std::vector<std::pair<int, int>>>& graph
);

std::vector<std::vector<long long>> floydWarshall(
    std::vector<std::vector<long long>> dist
);

#endif
