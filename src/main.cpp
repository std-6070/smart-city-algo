#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>

#include "command.h"
// modules
#include "kruskal.h"
#include "kahn.h"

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
		init_graph(n, &g);

		for(int i = 0; i < e; i++)
		{
			string from, to;
			cin >> from >> to;

			add_edge(&g, map[from], map[to]);
		}

		int *result;
		int size;

		result = kahn(&g, &size);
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

int main()
{
	/**
	 * All modules wrapped by commands.
	 * Order matters.
	 */
	const vector<ICommand*> commands = {
		new ExitCommand(),
		new MCICommand(),
		new TSCommand()
	};

	while(true)
	{
		int input;
		
		// print applicatoin menu
		cout << "*Select menu entry by number\n";
		for(int i = 0; i < commands.size(); i++)
			cout << i << ". " << commands[i]->getTitle() << endl;

		cout << ">> ";
		cin >> input;

		// check range
		if(input < commands.size() && input >= 0)
			commands[input]->exec();
	}
}
