#pragma once
#include <iostream>
#include "clsNode.h"
using namespace std;
class clsLinketList
{
private:
	static	int ReadValueToFind()
	{
		short Value;
		cout << "Please Enter The Value To Find it";
		cin >> Value;
		
		return Value;
	}

public:
	static clsNode* Head;

	static clsNode* FindNode(int Value)
	{
		if (Head == NULL)
			return NULL;
		 
		clsNode* Temp = Head;
		while (Temp != NULL && Temp->Value != Value)
		{
			Temp = Temp->Next;
		}

		if (Temp == NULL)
			return NULL;

		return Temp;
	}
};

