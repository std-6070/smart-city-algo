#ifndef _WEIGHT_OPTIMIZATION_H_
#define _WEIGHT_OPTIMIZATION_H_

#include <vector>
#include <string>

struct Order {
	std::string id;
    int weight;
    long long profit;
};

std::vector<std::string> knapsack(std::vector<Order> orders, int capacity, int *weight, int *profit);

#endif // _WEIGHT_OPTIMIZATION_H_
