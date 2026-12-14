#ifndef _COMMAND_INTERFCAE_H_
#define _COMMAND_INTERFCAE_H_

#include <string>

class ICommand
{
protected:
	std::string title;

public:
	ICommand(std::string _title)
	{
		title = _title;
	}

	std::string getTitle()
	{
		return title;
	}

	virtual void exec() = 0;
};

#endif // _COMMAND_INTERFCAE_H_
