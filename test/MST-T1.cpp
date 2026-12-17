#include <iostream>
#include "../src/MinimumSpanningTree.h"

using namespace std;

/**
 * Testing Small minimum spanning tree
 */
int main() {
	const int count_edges = 5;
	const int count_nodes = 4;

	Edge edges[count_edges] = {
		{0, 1, 4},
		{0, 2, 2},
		{1, 2, 1},
		{1, 3, 5},
		{2, 3, 3}
	};
	
	int size;
	int cost;
	Edge *result;

	cout << "Testing small spanning tree\n";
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

	result = kruskal(count_nodes, count_edges, edges, &size, &cost);
	if(!result) {
		cout << "Failed: returned null\n";
		return 1;
	}

	// expected
	int exp[3] = {2, 1, 4};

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

	if(size != 3) {
		cout << "Failed: incorrect result size\n";
		delete[] result;
		return 1; }

	cout << "Actual output:\n";
	for(int i = 0; i < 3; i++) {
		cout << "\t" << i << ". "
			 << result[i].from
			 << " -> "
			 << result[i].to
			 << ", "
			 << result[i].w
			 << endl;
	}
	
	bool found;
	for(int i = 0; i < 3; i++) {
		Edge ee = edges[exp[i]];

		found = false;
		for(int j = 0; j < 3; j++) {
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
