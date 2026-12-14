/* 
 * Credit: This code was heavily inspired from Greeks for Greeks, and Wikipidia.
 */
#include <stdlib.h>
#include "MimimumSpanningTree.h"

int comparator(const void *p1, const void *p2) {
	const Edge *v1 = (const Edge *)p1;
	const Edge *v2 = (const Edge *)p2;
	return v1->w - v2->w;
}

void makeset(int *rank, int *parent, int n) {
	for(int i = 0; i < n; i++) {
		rank[i] = 0;
		parent[i] = i;
	}
}

int find(int *parent, int v) {
	while(parent[v] != v)
		v = parent[v];
	return v;
}

void unite(int u, int v, int *rank, int *parent) {
	u = find(parent, u);
	v = find(parent, v);

	if(rank[u] > rank[v])
		parent[v] = u;
	else {
		parent[u] = v;
		if(rank[u] == rank[v]) rank[u]++;
	}
}

Edge *kruskal(int num_vertices, int n, Edge *e, int *size, int *cost)
{
	qsort(e, n, sizeof(Edge), comparator);

	int rank[255];
	int parent[255];
	Edge list[n];
	int ilist = 0;

	makeset(rank, parent, 255);

	*cost = 0;
	for(int i = 0; i < n; i++) {
		int u = e[i].from;
		int v = e[i].to;
		int w = e[i].w;

		if(find(parent, u) != find(parent, v)) {
			*cost += w;
			unite(u, v, rank, parent);
			list[ilist++] = e[i];
		}
	}
	
	// We can tell if the graph is not connected by using this logic
	if(ilist != num_vertices - 1 || ilist == 0) {
		*cost = 0;
		return nullptr;
	}

	Edge *result = new Edge[ilist];
	for(int i = 0; i < ilist; i++)
		result[i] = list[i];

	*size = ilist;

	return result;
}
