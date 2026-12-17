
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

    DijkstraResult result = dijkstra(0, 2, graph);

    bool passed = true;

    if (result.totalCost != 5)
    {
        cout << "Expected Cost: 5" << endl;
        cout << "Actual Cost: " << result.totalCost << endl;
        passed = false;
    }

    vector<int> expectedPath = {0, 1, 2};

    if (result.path != expectedPath)
    {
        cout << "Expected Path: W -> A -> B" << endl;
        cout << "Actual Path: Incorrect" << endl;
        passed = false;
    }

    if (passed)
        cout << "Test Case 3: PASSED" << endl;
    else
        cout << "Test Case 3: FAILED" << endl;

    return 0;
}
