
#include "../src/ShortestPath.h"
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<vector<pair<int, int>>> graph(3);

    graph[0].push_back({1, 4});
    graph[1].push_back({0, 4});

    DijkstraResult result = dijkstra(0, 2, graph);

    bool passed = true;

    if (result.dist[2] != INF)
    {
        cout << "Expected Distance: INF" << endl;
        cout << "Actual Distance: " << result.dist[2] << endl;
        passed = false;
    }

    if (result.reachable != false)
    {
        cout << "Expected Reachable: false" << endl;
        cout << "Actual Reachable: true" << endl;
        passed = false;
    }

    if (!result.path.empty())
    {
        cout << "Expected Path: Empty" << endl;
        cout << "Actual Path: Not Empty" << endl;
        passed = false;
    }

    if (passed)
        cout << "Test Case 2: PASSED" << endl;
    else
        cout << "Test Case 2: FAILED" << endl;

    return 0;
}
