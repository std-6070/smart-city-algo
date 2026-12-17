
#include "ShortestPath.h"

#include <queue>
#include <algorithm>

using namespace std;

const long long INF = 1e18;

DijkstraResult dijkstra(
    int start,
    int destination,
    const vector<vector<pair<int, int>>>& graph
)
{
    int n = static_cast<int>(graph.size());

    vector<long long> dist(n, INF);
    vector<int> parent(n, -1);

    priority_queue<
        pair<long long, int>,
        vector<pair<long long, int>>,
        greater<pair<long long, int>>
    > pq;

    dist[start] = 0;
    pq.push({0, start});

    while (!pq.empty())
    {
        int u = pq.top().second;
        long long currentDist = pq.top().first;
        pq.pop();

        if (currentDist > dist[u])
            continue;

        for (const auto& edge : graph[u])
        {
            int v = edge.first;
            int cost = edge.second;

            if (dist[u] + cost < dist[v])
            {
                dist[v] = dist[u] + cost;
                parent[v] = u;

                pq.push({dist[v], v});
            }
        }
    }

    DijkstraResult result;

    result.dist = dist;
    result.totalCost = dist[destination];
    result.reachable = (dist[destination] != INF);

    if (result.reachable)
    {
        int current = destination;

        while (current != -1)
        {
            result.path.push_back(current);
            current = parent[current];
        }

        reverse(result.path.begin(), result.path.end());
    }

    return result;
}

vector<vector<long long>> floydWarshall(
    vector<vector<long long>> dist
)
{
    int n = static_cast<int>(dist.size());

    for (int k = 0; k < n; k++)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (dist[i][k] != INF && dist[k][j] != INF)
                {
                    dist[i][j] = min(
                        dist[i][j],
                        dist[i][k] + dist[k][j]
                    );
                }
            }
        }
    }

    return dist;
}
