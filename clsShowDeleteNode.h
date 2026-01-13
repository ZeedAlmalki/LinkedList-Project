#pragma once
#include <iostream>
#include "clsLinketList.h"
using namespace std;
class clsShowDeleteNode
{
private:
	
	static int ReadValueToDelete()
	{
		int Value;
		cout << "Please Enter The Node To Delete\n";
		cin >> Value;

		return Value;
	}

public:

	static void DeleteNode()
	{
		short Value = ReadValueToDelete();

		if (clsLinketList::Head == NULL)
		{ 
			cout << "LinkedList Is Empty";
			return;
		}
		if (clsLinketList::Head->Value == Value)
		{
			clsNode* NodeToDelete = clsLinketList::Head;
			clsLinketList::Head = clsLinketList::Head->Next;
			delete NodeToDelete;
			cout << "The Head Has Been Deleted";
			return;
		}

		clsNode* Temp = clsLinketList::Head, * Previous = NULL;

		while (Temp != NULL && Temp->Value != Value)
		{
			//Previous->Next = Temp; // ÎØÇ áÇäå íÓæí ÑÇÈØÉ 
			Previous = Temp; // ÕÍíÍ áÇäå ÝÞØ íäÓÎ ãßÇä ÇáÊíãÈ ÞÈá ãÇ ÊäÍÐÝ (íÇÎÐ ãßÇä ÇáÊíãÈ ÞÈá ÇáÍÐÝ Ýíßæä íÇÔÑ Úáì ÞÈá æÈÚÏ ãËáå ãËá ÇáÊíãÈ
			Temp = Temp->Next;
		}

		if (Temp == NULL)
		{ 
			cout << "Value Was Not Found";
			return;
		}
		Previous->Next = Temp->Next;
		cout << "The Node Has Been Deleted";
		delete Temp;

	}

};

