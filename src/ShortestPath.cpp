#include "ShortestPath.h"

#include <iostream>
#include <queue>
#include <algorithm>
#include <iomanip>

using namespace std;

const long long INF = 1e18;

void dijkstra(
    int start,
    int destination,
    const vector<vector<pair<int, int>>>& graph,
    const vector<string>& names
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

    cout << "\nDijkstra from " << names[start] << ":\n";

    for (int i = 0; i < n; i++)
    {
        cout << names[i] << ": ";
        if (dist[i] == INF)
            cout << "INF";
        else
            cout << dist[i];
        cout << "   ";
    }
    cout << '\n';

    if (dist[destination] == INF)
    {
        cout << "Path to " << names[destination] << ": No path\n";
        return;
    }

    vector<int> path;
    int current = destination;

    while (current != -1)
    {
        path.push_back(current);
        current = parent[current];
    }

    reverse(path.begin(), path.end());

    cout << "Path to " << names[destination] << ": ";
    for (int i = 0; i < static_cast<int>(path.size()); i++)
    {
        cout << names[path[i]];
        if (i + 1 < static_cast<int>(path.size()))
            cout << " -> ";
    }

    cout << "\nTotal cost: " << dist[destination] << '\n';
}

void floydWarshall(
    vector<vector<long long>>& dist,
    const vector<string>& names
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

    cout << "\nFloyd-Warshall matrix:\n";
    cout << setw(8) << "";

    for (int i = 0; i < n; i++)
        cout << setw(8) << names[i];

    cout << '\n';

    for (int i = 0; i < n; i++)
    {
        cout << setw(8) << names[i];

        for (int j = 0; j < n; j++)
        {
            if (dist[i][j] == INF)
                cout << setw(8) << "INF";
            else
                cout << setw(8) << dist[i][j];
        }
        cout << '\n';
    }
}
