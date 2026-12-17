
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

    DijkstraResult result = dijkstra(0, 3, graph);

    bool passed = true;

    if (result.totalCost != 6)
    {
        cout << "Expected Cost: 6" << endl;
        cout << "Actual Cost: " << result.totalCost << endl;
        passed = false;
    }

    vector<int> expectedPath = {0, 1, 2, 3};

    if (result.path != expectedPath)
    {
        cout << "Expected Path: W -> A -> B -> C" << endl;
        cout << "Actual Path: Incorrect" << endl;
        passed = false;
    }

    if (passed)
        cout << "Test Case 1: PASSED" << endl;
    else
        cout << "Test Case 1: FAILED" << endl;

    return 0;
}
