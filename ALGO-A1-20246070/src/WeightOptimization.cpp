#include <algorithm>
#include "WeightOptimization.h"

using namespace std;

vector<string> knapsack(vector<Order> orders, int capacity, int *weight, int *profit)
{
	const int n = orders.size();

    // dp[i][w] = best profit using the first i orders with capacity w
    vector<vector<long long> > dp(n + 1, vector<long long>(capacity + 1, 0));

    for (int i = 1; i <= n; i++) {
        const Order& o = orders[i - 1];
        for (int w = 0; w <= capacity; w++) {
            dp[i][w] = dp[i - 1][w];                 // skip the order
            if (o.weight <= w)                       // or take it
                dp[i][w] = max(dp[i][w], dp[i - 1][w - o.weight] + o.profit);
        }
    }

    // Walk back through the table to find the selected orders
    vector<string> selected;
    int w = capacity, totalWeight = 0;
    for (int i = n; i >= 1; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            selected.push_back(orders[i - 1].id);
            totalWeight += orders[i - 1].weight;
            w -= orders[i - 1].weight;
        }
    }
    reverse(selected.begin(), selected.end());

	*weight = totalWeight;
	*profit = dp[n][capacity];

	return selected;
}
