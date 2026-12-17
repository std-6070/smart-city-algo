#include <iostream>
#include "../src/TopologicalSorting.h"

using namespace std;

/**
 * Testing for cycle sorting
 */
int main() {
	Graph g;
	int counter = 0;
	g.V = 4;

	for(int i = 0; i < g.V; i++)
		for(int j = 0; j < g.V; j++)
			g.E[i][j] = 0;

	// cycle
	g.E[0][1] = 1;
	g.E[1][2] = 1;
	g.E[2][3] = 1;
	g.E[3][0] = 1;

	cout << "Testing cycles.\n";
	cout << "Input:\n";
	counter = 0;
	for(int i = 0; i < g.V; i++) {
		for(int j = 0; j < g.V; j++) {
			if(g.E[i][j]) {
				cout << "\t" << counter << ". "
					 << i << " -- " << j
					 << endl;
				counter++;
			}
		}
	}
	
	int *result;
	int size;

	result = tpSort(&g, &size);
	if(result == NULL) {
		cout << "Success\n";
		return 0;
	}
	
	cout << "Failed: can't sort a graph with a cycle\n";

	delete[] result;
	return 1;
}
