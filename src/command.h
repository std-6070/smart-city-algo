#ifndef _COMMAND_H_
#define _COMMAND_H_

class ICommand
{
protected:
	string desc;

public:
	ICommand(string _desc)
	{
		desc = _desc;
	}

	string getDesc()
	{
		return desc;
	}

	virtual void exec() = 0;
};

#endif // _COMMAND_H_
