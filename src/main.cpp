#include <iostream>
#include <vector>
#include <string>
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
		// TODO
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
		// TODO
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
