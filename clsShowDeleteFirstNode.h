#pragma once
#include <iostream>
#include "clsLinketList.h"
using namespace std;




class clsShowDeleteFirstNode
{

public:
	static void DeleteFirstNode()
	{
		if (clsLinketList::Head == NULL)
		{ 
			cout << "The LinkedList Is EMPTY";
			return;
		}
			clsNode* NodeToDelete = clsLinketList::Head;
			clsLinketList::Head = clsLinketList::Head->Next;
			delete NodeToDelete;
			cout << "The First Node Has Been Deleted";
			return;
		
	}

};

