
#include "../src/ShortestPath.h"
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<vector<pair<int, int>>> graph(3);

    graph[0].push_back({1, 4});
    graph[1].push_back({0, 4});

    cout << "========== Test Case 2 ==========" << endl;

    cout << "\nInput:" << endl;
    cout << "3 1" << endl;
    cout << "W A 4" << endl;
    cout << "Source: W" << endl;
    cout << "Destination: B" << endl;

    DijkstraResult result = dijkstra(0, 2, graph);

    cout << "\nExpected Output:" << endl;
    cout << "Shortest Distances: W=0 A=4 B=INF" << endl;
    cout << "Path: No path available" << endl;
    cout << "Total Cost: INF" << endl;

    cout << "\nActual Output:" << endl;
    cout << "Shortest Distances: ";
    for (int i = 0; i < result.dist.size(); i++)
    {
        if (result.dist[i] == INF)
            cout << "INF ";
        else
            cout << result.dist[i] << " ";
    }
    cout << endl;

    cout << "Path: ";
    if (result.path.empty())
        cout << "No path available";
    else
    {
        for (int i = 0; i < result.path.size(); i++)
        {
            if (i > 0) cout << " -> ";
            cout << "WAB"[result.path[i]];
        }
    }
    cout << endl;

    cout << "Total Cost: ";
    if (result.totalCost == INF)
        cout << "INF" << endl;
    else
        cout << result.totalCost << endl;

    bool passed = (result.dist == vector<long long>{0, 4, INF} &&
                   !result.reachable &&
                   result.path.empty());

   cout << "\nTest Result: ";

if (passed == true)
{
    cout << "PASSED" << endl;
}
else
{
    cout << "FAILED" << endl;
}
    return 0;
}
