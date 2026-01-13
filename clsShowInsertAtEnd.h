#pragma once
#include <iostream>
#include "clsNode.h"
#include "clsLinketList.h"
using namespace std;
class clsShowInsertAtEnd
{
private:
	static	short ReadValue()
	{
		short Value;
		cout << "Please Enter The Value To Insert";
		cin >> Value;
		
		return Value;
	}
public:
	static void InsertAtEnd()
	{
		clsNode* New_Node = new clsNode;
		New_Node->Next = NULL;
		New_Node->Value = ReadValue();
		if (clsLinketList::Head == NULL)
		{
			clsLinketList::Head = New_Node;
			return;
		}
		clsNode* Temp = clsLinketList::Head;
		while (Temp->Next != NULL)
		{
			Temp = Temp->Next;
		}
		Temp->Next = New_Node;
		cout << "Insert Has Been Successfully";

	}
};

