#pragma once
#include <iostream>
#include "clsLinketList.h"
using namespace std;
class clsShowDeleteLastNode
{
public:

	static void DeleteLastNode()
	{
		if (clsLinketList::Head == NULL)
		{ 
			cout << "The LinkedList Is EMPTY";
			return;
		}
		if (clsLinketList::Head->Next == NULL)
		{
			delete clsLinketList::Head;
			clsLinketList::Head = NULL;
			cout << "The Head Has Been Deleted";
			return;
		}

		clsNode* Temp = clsLinketList::Head, *Prev = NULL;
		while (Temp->Next != NULL)
		{
			Prev = Temp;
			Temp = Temp->Next;
		}

		if (Temp == NULL)
		{ 
			cout << "ERROR";
			return;
		}

		Prev->Next = NULL;
		delete Temp;
		Temp = NULL;
		cout << "The Last Node Has Been Deleted";

	}

};

