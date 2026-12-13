#include <iostream>
#include <vector>
#include <string>
#include "command.h"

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

int main()
{
	vector<ICommand*> commands;
	int input;

	commands.push_back(new ExitCommand());

	while(true)
	{
		// print applicatoin menu
		cout << "*Select menu entry by number\n";
		for(int i = 0; i < commands.size(); i++)
			cout << i << ". " << commands[i]->getDesc() << endl;

		cout << ">> ";
		cin >> input;

		// check range
		if(input < commands.size() && input >= 0)
			commands[input]->exec();
	}
}
