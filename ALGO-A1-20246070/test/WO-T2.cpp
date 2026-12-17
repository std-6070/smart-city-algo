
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

    cout << "========== Test Case 2 ==========" << endl;

    cout << "\nInput:" << endl;
    cout << "2 2" << endl;
    cout << "A 3 9" << endl;
    cout << "B 4 10" << endl;

    vector<string> result = knapsack(orders, 2, &weight, &profit);

    cout << "\nExpected Output:" << endl;
    cout << "Selected orders: None" << endl;
    cout << "Total weight: 0" << endl;
    cout << "Maximum profit: 0" << endl;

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

    bool passed = (result.empty() &&
                   weight == 0 &&
                   profit == 0);

    cout << "\nTest Result: ";

    if (passed == true)
        cout << "PASSED" << endl;
    else
        cout << "FAILED" << endl;

    return 0;
}
