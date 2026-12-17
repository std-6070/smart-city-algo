
#include "../src/WeightOptimization.h"
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<Order> orders;

    orders.push_back({"A", 5, 10});
    orders.push_back({"B", 2, 3});
    orders.push_back({"C", 3, 4});

    int weight = 0;
    int profit = 0;

    vector<string> result = knapsack(orders, 5, &weight, &profit);

    vector<string> expected = {"A"};

    bool passed = (result == expected &&
                   weight == 5 &&
                   profit == 10);

    if (passed)
        cout << "Test Case 3: PASSED" << endl;
    else
    {
        cout << "Test Case 3: FAILED" << endl;
        cout << "Actual weight: " << weight << endl;
        cout << "Actual profit: " << profit << endl;
    }

    return 0;
}
