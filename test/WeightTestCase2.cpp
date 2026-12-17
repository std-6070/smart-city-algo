
#include "../src/WeightOptimization.h"
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<Order> orders;

    orders.push_back({"A", 3, 9});
    orders.push_back({"B", 4, 10});

    int weight = 0;
    int profit = 0;

    vector<string> result = knapsack(orders, 2, &weight, &profit);

    bool passed = (result.empty() &&
                   weight == 0 &&
                   profit == 0);

    if (passed)
        cout << "Test Case 2: PASSED" << endl;
    else
    {
        cout << "Test Case 2: FAILED" << endl;
        cout << "Actual weight: " << weight << endl;
        cout << "Actual profit: " << profit << endl;
    }

    return 0;
}
