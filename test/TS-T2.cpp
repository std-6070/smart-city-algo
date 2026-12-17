#include <iostream>
#include "../src/TopologicalSorting.h"

using namespace std;

/**
 * Testing a big graph
 */
int main() {
	int counter;
	Graph g;
	g.V = 15;

	for(int i = 0; i < g.V; i++)
		for(int j = 0; j < g.V; j++)
			g.E[i][j] = 0;

	g.E[1][3] = 1;
	g.E[1][4] = 1;
	g.E[1][5] = 1;
	g.E[2][4] = 1;
	g.E[2][5] = 1;
	g.E[2][6] = 1;
	g.E[3][7] = 1;
	g.E[3][8] = 1;
	g.E[4][7] = 1;
	g.E[4][9] = 1;
	g.E[5][8] = 1;
	g.E[5][9] = 1;
	g.E[6][9] = 1;
	g.E[6][10] = 1;
	g.E[7][11] = 1;
	g.E[8][11] = 1;
	g.E[8][12] = 1;
	g.E[9][12] = 1;
	g.E[9][13] = 1;
	g.E[10][13] = 1;
	g.E[11][14] = 1;
	g.E[12][15] = 1;

	cout << "Testing big graphs.\n";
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
	if(!result) {
		cout << "Failed: returned NULL\n";
		return 1;
	}

	cout << "Output:\n";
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
		cout << "Failed: failed the dependency test\n";
		delete[] result;
		return 1;
	}

	cout << "Success\n";

	delete[] result;
	return 0;
}
