#pragma once
#include "clsNode.h"
#include "clsShowFindNode.h"
#include "clsLinketList.h"
#include <iostream>
using namespace std;


class clsShowInsertAfter
{
private:
	static short ReadValue()
	{
		short Value;
		cout << "Please Enter The Value To Insert After";
		cin >> Value;

		return Value;
	}

	static short ReadValueToInsert()
	{
		short Value;
		cout << "Enter the new value to insert: ";
		cin >> Value;

		return Value;
	}

public:

	static void InsertAfter()
	{
		clsNode* NodeToInsertAfter = clsLinketList::FindNode(ReadValue());
		if (NodeToInsertAfter == NULL)
		{ 
			cout << "Node Is NULL";
			return;
		}
		clsNode* New_Node = new clsNode();
		New_Node->Value = ReadValueToInsert();

		New_Node->Next = NodeToInsertAfter->Next;
		NodeToInsertAfter->Next = New_Node;
	}


};

