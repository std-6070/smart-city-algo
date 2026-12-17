
#include "../src/ShortestPath.h"
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<vector<pair<int, int>>> graph(3);

    graph[0].push_back({1, 0});
    graph[1].push_back({0, 0});

    graph[1].push_back({2, 5});
    graph[2].push_back({1, 5});

    graph[0].push_back({2, 10});
    graph[2].push_back({0, 10});

    cout << "========== Test Case 3 ==========" << endl;

    cout << "\nInput:" << endl;
    cout << "3 3" << endl;
    cout << "W A 0" << endl;
    cout << "A B 5" << endl;
    cout << "W B 10" << endl;
    cout << "Source: W" << endl;
    cout << "Destination: B" << endl;

    DijkstraResult result = dijkstra(0, 2, graph);

    vector<int> expectedPath = {0, 1, 2};

    cout << "\nExpected Output:" << endl;
    cout << "Shortest Distances: W=0 A=0 B=5" << endl;
    cout << "Path: W -> A -> B" << endl;
    cout << "Total Cost: 5" << endl;

    cout << "\nActual Output:" << endl;
    cout << "Shortest Distances: ";
    for (int i = 0; i < result.dist.size(); i++)
        cout << result.dist[i] << " ";
    cout << endl;

    cout << "Path: ";
    for (int i = 0; i < result.path.size(); i++)
    {
        if (i > 0) cout << " -> ";
        cout << "WAB"[result.path[i]];
    }
    cout << endl;

    cout << "Total Cost: " << result.totalCost << endl;

    bool passed = (result.totalCost == 5 &&
                   result.path == expectedPath &&
                   result.dist == vector<long long>{0, 0, 5});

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
