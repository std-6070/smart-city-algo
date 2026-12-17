#ifndef _MIMIMUM_SPANNING_TREE_H_
#define _MIMIMUM_SPANNING_TREE_H_

struct Edge
{
	int from, to;
	int w;
};

/**
 * Takes a list of edges with their weight, and returns a list
 * of MST with size of `size`, and the cost of that tree
 *
 * Returns null if fails
 */
Edge *kruskal(int num_vertices, int n, Edge *e, int *size, int *cost);

#endif // _MIMIMUM_SPANNING_TREE_H_
