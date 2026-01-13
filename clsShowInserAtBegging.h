#pragma once
#include <iostream>
#include "clsNode.h"
#include "clsLinketList.h"
using namespace std;

class clsShowInserAtBegging
{
private:
	
	static short ReadValue()
	{
		short Value;
		cout << "Please Enter The Value";
		cin >> Value;

		return Value;
	}
public:
	static void InsertAtBegging()
	{
		clsNode* New_Node = new clsNode;
		New_Node->Value = ReadValue();
		if (clsLinketList::Head == NULL)
		{
			clsLinketList::Head = New_Node;
			cout << "Insert Has Been Successfully , This Is First Node";
		}
		else
		{
			New_Node->Next = clsLinketList::Head;
			clsLinketList::Head = New_Node;
			cout << "Insert Has Been Successfully";
		}
		
		

	}

};

