#pragma once
#include "clsLinketList.h"
using namespace std;
class clsTrevarseAllNodes
{
public:

	static void TrevarseAllLinkedList()
	{ 
		clsNode* Temp = clsLinketList::Head;
	
		if (Temp == NULL)
		{ 
			cout << "LinkedList Is Empty :-(";
			return;
		}

		while (Temp != NULL)
		{
			cout << Temp->Value << " ";
			Temp = Temp->Next;
		}

	}
};

