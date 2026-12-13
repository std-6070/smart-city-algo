#ifndef _KAHN_H_
#define _KAHN_H_

#include "graph.h"

/**
 * Topological sorting.
 * 
 * Receives a graph and returns a list of integers with
 * size of `size`.
 */
int *kahn(Graph *g, int *size);

#endif // _KAHN_H_
