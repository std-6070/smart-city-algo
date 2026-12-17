#include <iostream>
#include "../src/TopologicalSorting.h"

using namespace std;

/**
 * Testing for cycle sorting
 */
int main() {
	Graph g;
	g.V = 4;

	for(int i = 0; i < g.V; i++)
		for(int j = 0; j < g.V; j++)
			g.E[i][j] = 0;

	// cycle
	g.E[0][1] = 1;
	g.E[1][2] = 1;
	g.E[2][3] = 1;
	g.E[3][0] = 1;
	
	int *result;
	int size;

	result = tpSort(&g, &size);

	cout << "Testing cycles: ";
	if(result == NULL) {
		cout << "Success\n";
		return 0;
	}
	
	cout << "Failed: Cycle can't be sorted\n";

	delete[] result;
	return 1;
}
