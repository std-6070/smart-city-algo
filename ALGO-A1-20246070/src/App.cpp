#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
#include <iomanip>

#include "CommandInterface.h"
// modules
#include "ShortestPath.h"
#include "MinimumSpanningTree.h"
#include "TopologicalSorting.h"
#include "WeightOptimization.h"

using namespace std;

class ExitCommand : public ICommand
{
public:
	ExitCommand() : ICommand("Exit") {}
	void exec() override
	{
		cout << "Exiting...\n";
		exit(0);
	}
};


/**
 * 01 / Shortest path optimization
 * by Fares
 */
class ShortestPathCommand : public ICommand
{
public:
    ShortestPathCommand() : ICommand("Shortest Path Optimization") {}

    void exec() override
    {
        int n, m;
        cin >> n >> m;

        if(n <= 0 || m < 0)
        {
            cout << "Invalid input.\n";
            return;
        }

        vector<string> nodes(n);
        unordered_map<string, int> map;

        for(int i = 0; i < n; i++)
        {
            cin >> nodes[i];

            if(map.count(nodes[i]))
            {
                cout << "Duplicate location name.\n";
                return;
            }

            map[nodes[i]] = i;
        }

        vector<vector<pair<int, int>>> graph(n);
        vector<vector<long long>> dist(n, vector<long long>(n, INF));

        for(int i = 0; i < n; i++)
            dist[i][i] = 0;

        for(int i = 0; i < m; i++)
        {
            string from, to;
            int w;
            cin >> from >> to >> w;

            if(!map.count(from) || !map.count(to) || w < 0)
            {
                cout << "Invalid road input.\n";
                return;
            }

            int u = map[from];
            int v = map[to];

            // Roads are undirected.
            graph[u].push_back({v, w});
            graph[v].push_back({u, w});

            dist[u][v] = min(dist[u][v], (long long)w);
            dist[v][u] = min(dist[v][u], (long long)w);
        }

        string warehouse, destination;
        cin >> warehouse >> destination;

        if(!map.count(warehouse) || !map.count(destination))
        {
            cout << "Invalid warehouse or destination.\n";
            return;
        }

        // Dijkstra
        DijkstraResult result = dijkstra(
            map[warehouse],
            map[destination],
            graph
        );

        cout << "\nDijkstra from " << warehouse << ":\n";

        for(int i = 0; i < n; i++)
        {
            cout << nodes[i] << ": ";

            if(result.dist[i] == INF)
                cout << "INF";
            else
                cout << result.dist[i];

            cout << "   ";
        }

        cout << '\n';

        if(!result.reachable)
        {
            cout << "Path to " << destination << ": No path\n";
        }
        else
        {
            cout << "Path to " << destination << ": ";

            for(int i = 0; i < result.path.size(); i++)
            {
                cout << nodes[result.path[i]];

                if(i + 1 < result.path.size())
                    cout << " -> ";
            }

            cout << "\nTotal cost: " << result.totalCost << '\n';
        }

        // Floyd-Warshall
        vector<vector<long long>> fwResult = floydWarshall(dist);

        cout << "\nFloyd-Warshall matrix:\n";

        cout << setw(8) << "";

        for(int i = 0; i < n; i++)
            cout << setw(8) << nodes[i];

        cout << '\n';

        for(int i = 0; i < n; i++)
        {
            cout << setw(8) << nodes[i];

            for(int j = 0; j < n; j++)
            {
                if(fwResult[i][j] == INF)
                    cout << setw(8) << "INF";
                else
                    cout << setw(8) << fwResult[i][j];
            }

            cout << '\n';
        }
    }
};

/**
 * 02 / Minimum-cost infrastructure
 * by Haitham.
 */
class MCICommand : public ICommand
{
public:
	MCICommand() : ICommand("Minimum-cost infrastructure") {}
	void exec() override
	{
		int n, e;
		cin >> n >> e;

		unordered_map<string, int> map;
		string *nodes = new string[n];
		for(int i = 0; i < n; i++)
		{
			string input;
			cin >> input;

			map[input] = i;
			nodes[i] = input;
		}

		Edge *edges = new Edge[e];
		for(int i = 0; i < e; i++)
		{
			string from, to;
			int w;

			cin >> from >> to >> w;
			edges[i].from = map[from];
			edges[i].to = map[to];
			edges[i].w = w;
		}

		Edge *result;
		int size;
		int cost;

		result = kruskal(n, e, edges, &size, &cost);
		if(!result)
		{
			cout << "No spanning tree exists.\n";
			cout << "The Network is disconnected.\n";
		}
		else
		{
			cout << "Selected MST edges:\n";
			for(int i = 0; i < size; i++)
			{
				cout << nodes[result[i].from] << " - "
					 << nodes[result[i].to] << " : "
					 << result[i].w
					 << endl;
			}
			cout << "Total installation cost: " << cost << endl;
			delete[] result;
		}

		delete[] nodes;
		delete[] edges;
	}
};

/**
 * 03 / Task scheduling
 * by Haitham
 */
class TSCommand : public ICommand
{
public:
	TSCommand() : ICommand("Task scheduling") {}
	void exec() override
	{
		int n, e;
		cin >> n >> e;

		unordered_map<string, int> map;
		string *nodes = new string[n];

		for(int i = 0; i < n; i++)
		{
			string node;
			cin >> node;

			map[node] = i;
			nodes[i] = node;
		}

		Graph g;
		g.V = n;
		for(int i = 0; i < n; i++)
			for(int j = 0; j < n; j++)
				g.E[i][j] = 0;

		for(int i = 0; i < e; i++)
		{
			string from, to;
			cin >> from >> to;
			
			g.E[map[from]][map[to]] = 1;
		}

		int *result;
		int size;

		result = tpSort(&g, &size);
		if(!result)
		{
			cout << "Cycle detected.\n";
			cout << "No valid execution order exists.\n";
		}
		else
		{
			cout << "Valid execution order:\n";
			for(int i = 0; i < size; i++)
			{
				cout << nodes[result[i]];
				if(i+1 == size) 
				{
					cout << endl;
					break;
				}

				cout << " -> ";
			}
			delete[] result;
		}

		delete[] nodes;
	}
};

/**
 * 04 / Delivery truck optimization
 * by Ahmed.
 */
class DTCommand : public ICommand
{
public:
	DTCommand() : ICommand("Delivery truck optimization") {}
	void exec() override
	{
		int n, capacity;
		cin >> n >> capacity;

		vector<Order> orders(n);
		for(int i = 0; i < n; i++)
		{
			cin >> orders[i].id;
			cin >> orders[i].weight;
			cin >> orders[i].profit;
		}
		
		int weight;
		int profit;
		vector<string> result;

		result = knapsack(orders, capacity, &weight, &profit);
		
		cout << "Selected orders: ";
		if(result.size() == 0)
			cout << "None\n";
		else
		{
			for(int i = 0; i < result.size(); i++)
				cout << result[i] << " ";
			cout << endl;
		}
		cout << "Total weight: " << weight << endl;
		cout << "Maximum profit: " << profit << endl;
	}
};

int main()
{
	/**
	 * All modules wrapped by commands.
	 * Order matters.
	 */
	const vector<ICommand*> commands = {
		new ExitCommand(),
		new ShortestPathCommand(),
		new MCICommand(),
		new TSCommand(),
		new DTCommand()
	};

	while(true)
	{
		int input;

		// print application menu
		cout << "*Select menu entry by number\n";
		for(int i = 0; i < commands.size(); i++)
			cout << i << ". " << commands[i]->getTitle() << endl;

		cout << ">> ";
		cin >> input;

		// check range
		if(input < commands.size() && input >= 0)
			commands[input]->exec();
		else
			cout << "Invalid menu option.\n";
	}
}
