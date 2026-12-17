#ifndef _TOPOLOGICAL_SORTING_H_
#define _TOPOLOGICAL_SORTING_H_

struct Graph
{
	int V;
	int E[255][255];
};

/**
 * Topological sorting.
 * 
 * Receives a graph and returns a list of integers with
 * size of `size`.
 */
int *tpSort(Graph *g, int *size);

#endif // _TOPOLOGICAL_SORTING_H_
