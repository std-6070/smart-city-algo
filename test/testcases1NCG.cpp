
#include "../src/ShortestPath.h"
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<vector<pair<int, int>>> graph(4);

    graph[0].push_back({1, 2});
    graph[1].push_back({0, 2});

    graph[0].push_back({2, 6});
    graph[2].push_back({0, 6});

    graph[1].push_back({2, 1});
    graph[2].push_back({1, 1});

    graph[1].push_back({3, 7});
    graph[3].push_back({1, 7});

    graph[2].push_back({3, 3});
    graph[3].push_back({2, 3});

    cout << "========== Test Case 1 ==========" << endl;

    cout << "\nInput:" << endl;
    cout << "4 5" << endl;
    cout << "W A 2" << endl;
    cout << "W B 6" << endl;
    cout << "A B 1" << endl;
    cout << "A C 7" << endl;
    cout << "B C 3" << endl;
    cout << "Source: W" << endl;
    cout << "Destination: C" << endl;

    DijkstraResult result = dijkstra(0, 3, graph);

    vector<int> expectedPath = {0, 1, 2, 3};

    cout << "\nExpected Output:" << endl;
    cout << "Shortest Distances: W=0 A=2 B=3 C=6" << endl;
    cout << "Path: W -> A -> B -> C" << endl;
    cout << "Total Cost: 6" << endl;

    cout << "\nActual Output:" << endl;
    cout << "Shortest Distances: ";
    for (int i = 0; i < result.dist.size(); i++)
        cout << result.dist[i] << " ";
    cout << endl;

    cout << "Path: ";
    for (int i = 0; i < result.path.size(); i++)
    {
        if (i > 0) cout << " -> ";
        cout << "WABC"[result.path[i]];
    }
    cout << endl;

    cout << "Total Cost: " << result.totalCost << endl;

    bool passed = (result.totalCost == 6 &&
                   result.path == expectedPath &&
                   result.dist == vector<long long>{0, 2, 3, 6});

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
