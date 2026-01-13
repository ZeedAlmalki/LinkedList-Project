#pragma once
#include <iostream>
#include "clsLinketList.h"
using namespace std;

class clsShowFindNode
{
private:
 static	short ReadValueToFind()
	{
		short Value;
		cout << "Please Enter The Value To Find it: ";
		cin >> Value;

		return Value;
	}

private:


public:

	static void ShowFindNode()
	{
		short Value = ReadValueToFind();
		clsNode* Result = clsLinketList::FindNode(Value);

		if (Result == NULL)
			cout << "Node not found\n";
		else
			cout << "Node found with value: " << Result->Value << endl;
	}

};

