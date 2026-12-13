#ifndef _GRAPH_H_
#define _GRAPH_H_

#define MAX_EDGES 255

/**
 * Edge data structure.
 */
struct Graph
{
	int V;
	int E[MAX_EDGES][MAX_EDGES];
};

/**
 * Sets a graph
 */
void init_graph(int count, Graph *g);
void add_edge(Graph *g, int from, int to);

#endif // _GRAPH_H_
