#include <iostream>
#include "../src/MinimumSpanningTree.h"

using namespace std;

/**
 * Testing big minimum spanning tree
 */
int main() {
	const int count_edges = 20;
	const int count_nodes = 10;

	Edge edges[count_edges] = {
		{0, 1, 4},
		{0, 2, 3},
		{0, 3, 7},
		{1, 2, 1},
		{1, 4, 5},
		{1, 5, 8},
		{2, 3, 6},
		{2, 4, 2},
		{2, 5, 9},
		{3, 5, 3},
		{3, 6, 8},
		{4, 5, 4},
		{4, 7, 7},
		{5, 6, 2},
		{5, 7, 6},
		{5, 8, 5},
		{6, 8, 3},
		{6, 9, 9},
		{7, 8, 1},
		{8, 9, 4}
	};

	cout << "Testing big spanning tree.\n";
	cout << "Input:\n";
	for(int i = 0; i < count_edges; i++) {
		cout << "\t" << i << ". "
			 << edges[i].from
			 << " -> "
			 << edges[i].to
			 << ", "
			 << edges[i].w
			 << endl;
	}
	
	int size;
	int cost;
	Edge *result;

	result = kruskal(count_nodes, count_edges, edges, &size, &cost);
	if(!result) {
		cout << "Failed: returned null\n";
		return 1;
	}

	// expected
	int exp[9] = {3, 18, 7, 13, 1, 9, 16, 0, 19};

	cout << "Expected Output (in any order):\n";
	for(int i = 0; i < 3; i++) {
		cout << "\t" << i << ". "
			 << edges[exp[i]].from
			 << " -> "
			 << edges[exp[i]].to
			 << ", "
			 << edges[exp[i]].w
			 << endl;
	}

	if(size != 9) {
		cout << "Failed: incorrect size\n";
		delete[] result;
		return 1; }

	cout << "Actual output:\n";
	for(int i = 0; i < 9; i++) {
		cout << "\t" << i << ". "
			 << result[i].from
			 << " -> "
			 << result[i].to
			 << ", "
			 << result[i].w
			 << endl;
	}
	
	bool found;
	for(int i = 0; i < 9; i++) {
		Edge ee = edges[exp[i]];

		found = false;
		for(int j = 0; j < 9; j++) {
			if(
				(ee.from != result[j].from) ||
				(ee.to != result[j].to) ||
				(ee.w != result[j].w)
			) {
				found = true;
				break;
			}
		}

		if(!found) break;
	}

	if(!found) {
		cout << "Failed: disconnected graph\n";
		delete[] result;
		return 1;
	}
	
	cout << "Success\n";

	delete[] result;
	return 0;
}
