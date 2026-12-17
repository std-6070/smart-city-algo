#include <iostream>
#include "../src/MinimumSpanningTree.h"

using namespace std;

/**
 * Testing Small minimum spanning tree
 */
int main() {
	const int count_edges = 2;
	const int count_nodes = 4;

	Edge edges[count_edges] = {
		{0, 1, 2},
		{2, 3, 3}
	};

	cout << "Testing disconnected spanning tree\n";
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
		cout << "Success\n";
		return 0;
	}

	cout << "Failed: returned a result\n";

	delete[] result;
	return 1;
}
