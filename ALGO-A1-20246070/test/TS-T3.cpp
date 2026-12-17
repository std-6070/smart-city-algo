#include <iostream>
#include "../src/TopologicalSorting.h"

using namespace std;

/**
 * Testing Small graph
 */
int main() {
	int counter;
	Graph g;
	g.V = 5;

	for(int i = 0; i < g.V; i++)
		for(int j = 0; j < g.V; j++)
			g.E[i][j] = 0;

	g.E[0][1] = 1;
	g.E[0][2] = 1;
	g.E[1][3] = 1;
	g.E[2][3] = 1;
	g.E[3][4] = 1;

	cout << "Testing small graphs.\n";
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
		cout << "Failed: returned NULL\n";
		return 1;
	}

	for(int i = 0; i < size; i++) {
		cout << "\t" << i << ". "
			 << result[i]
			 << endl;
	}
	
	bool dep;
	for(int i = 0; i < size; i++) {
		dep = false;
		for(int j = i+1; j < size; j++) {
			int from = result[i];
			int to = result[j];
			
			if(g.E[from][to]) {
				dep = true;
				break;
			}
		}
	}

	if(dep) {
		cout << "Failed: improver sorting\n";
		delete[] result;
		return 1;
	}
	
	cout << "Success\n";

	delete[] result;
	return 0;
}
