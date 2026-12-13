#include "graph.h"

void init_graph(int count, Graph *g)
{
	g->V = count;
	for(int i = 0; i < count; i++)
		for(int j = 0; j < count; j++)
			g->E[i][j] = 0;
}

void add_edge(Graph *g, int from, int to)
{
	g->E[from][to] = 1;
}
