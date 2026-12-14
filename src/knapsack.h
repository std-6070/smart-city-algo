#ifndef _KNAPSACK_H_
#define _KNAPSACK_H_

#include <vector>
#include <string>

struct Order {
	std::string id;
    int weight;
    long long profit;
};

std::vector<std::string> knapsack(std::vector<Order> orders, int capacity, int *weight, int *profit);

#endif // _KNAPSACK_H_
