#include "TopologicalSorting.h"

/**
 * Color mark values.
 */
#define GRAY 1
#define PERM 2

void dfs(int v, Graph *g, int *visited, int *stack, int *index, int *cycle) {
	if(visited[v] == PERM || *cycle)
		return;

	if(visited[v] == GRAY) {
		*cycle = 1;
		return;
	}

	visited[v] = GRAY;

	for(int i = 0; i < g->V; i++) {
		if(g->E[v][i]) {
			dfs(i, g, visited, stack, index, cycle);
		}
	}

	visited[v] = PERM;

	stack[*index] = v;
	*index = *index + 1;
}

/**
 * Topological sorting.
 * Result is returned as an array, with length of len
 */
int *kahn(Graph *g, int *size) {
	int visited[MAX_EDGES];
	int stack[MAX_EDGES];
	int index = 0;
	int cycle = 0;
	int i;

	for(i = 0; i < g->V; i++)
		visited[i] = 0;

	for(i = 0; i < g->V; i++) {
		if(!visited[i]) {
			dfs(i, g, visited, stack, &index, &cycle);
			if(cycle)
				return nullptr;
		}
	}

	*size = index;
	int *result = new int[index];
	
	i = 0;
	while(index)
		result[i++] = stack[--index];

	return result;
}
