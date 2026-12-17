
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

    cout << "========== Test Case 3 ==========" << endl;

    cout << "\nInput:" << endl;
    cout << "3 5" << endl;
    cout << "A 5 10" << endl;
    cout << "B 2 3" << endl;
    cout << "C 3 4" << endl;

    vector<string> result = knapsack(orders, 5, &weight, &profit);

    vector<string> expected = {"A"};

    cout << "\nExpected Output:" << endl;
    cout << "Selected orders: A" << endl;
    cout << "Total weight: 5" << endl;
    cout << "Maximum profit: 10" << endl;

    cout << "\nActual Output:" << endl;
    cout << "Selected orders: ";

    if (result.empty())
        cout << "None";
    else
    {
        for (int i = 0; i < result.size(); i++)
            cout << result[i] << " ";
    }

    cout << endl;
    cout << "Total weight: " << weight << endl;
    cout << "Maximum profit: " << profit << endl;

    bool passed = (result == expected &&
                   weight == 5 &&
                   profit == 10);

    cout << "\nTest Result: ";

    if (passed == true)
        cout << "PASSED" << endl;
    else
        cout << "FAILED" << endl;

    return 0;
}
