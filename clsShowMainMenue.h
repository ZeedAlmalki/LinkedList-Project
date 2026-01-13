#pragma once
#include <iostream>
#include "clsShowInserAtBegging.h"
#include "clsShowFindNode.h"
#include "clsShowInsertAfter.h"
#include "clsShowInsertAtEnd.h"
#include "clsShowDeleteNode.h"
#include "clsShowDeleteFirstNode.h"
#include "clsTrevarseAllNodes.h"
#include "clsShowDeleteLastNode.h"
using namespace std;

class clsShowMainMenue
{
private:
	
	enum enNodesOptions{InsertAtBegging = 1, FindNode = 2, InsertAfter = 3,
	InsertAtEnd = 4, DeleteNode = 5, DeleteFirstNode = 6, DeleteLastNode = 7, TrevarseNodes = 8};

	static short ReadChoice()
	{
		short Number;
		do
		{
			cout << "\nPlease Enter Number Between [ 1 - 8 ] ";
			cin >> Number;
		} while (Number < 1 || Number > 8);

		return Number;
	}

	static void BackToMainMenue()
	{
		cout << "\n\nPress Any Key To Go Back To Main Menue ...";
		system("pause>0");
		system("cls");
		ShowMainMenue();
	}

	static void ShowInserAtBegging()
	{
		clsShowInserAtBegging::InsertAtBegging();
	}

	static void ShowFindNode()
	{
		clsShowFindNode::ShowFindNode();
	}

	static void ShowInsertAfter()
	{
		clsShowInsertAfter::InsertAfter();
	}

	static void ShowInserAtEnd()
	{
		clsShowInsertAtEnd::InsertAtEnd();
	}

	static void ShowDeleteNode()
	{
		clsShowDeleteNode::DeleteNode();
	}

	static void ShowDeleteFirstNode()
	{
		clsShowDeleteFirstNode::DeleteFirstNode();
	}

	static void ShowDeleteLastNode()
	{
		clsShowDeleteLastNode::DeleteLastNode();
	}

	static void ShowTrevarseNodes()
	{
		clsTrevarseAllNodes::TrevarseAllLinkedList();
	}

	static void PerformMainMenue(enNodesOptions NodesOptions)
	{
		switch (NodesOptions)
		{
		case enNodesOptions::InsertAtBegging:
		{
			system("cls");
			ShowInserAtBegging();
			BackToMainMenue();
			break;
		}
		
		case enNodesOptions::FindNode:
		{
			system("cls");
			ShowFindNode();
			BackToMainMenue();
			break;
		}

		case enNodesOptions::InsertAfter:
		{
			system("cls");
			ShowInsertAfter();
			BackToMainMenue();
			break;
		}

		case enNodesOptions::InsertAtEnd:
		{
			system("cls");
			ShowInserAtEnd();
			BackToMainMenue();
			break;
		}

		case enNodesOptions::DeleteNode:
		{
			system("cls");
			ShowDeleteNode();
			BackToMainMenue();
			break;
		}

		case enNodesOptions::DeleteFirstNode:
		{
			system("cls");
			ShowDeleteFirstNode();
			BackToMainMenue();
			break;
		}

		case enNodesOptions::DeleteLastNode:
		{
			system("cls");
			ShowDeleteLastNode();
			BackToMainMenue();
			break;
		}
		case enNodesOptions::TrevarseNodes:
		{
			system("cls");
			ShowTrevarseNodes();
			BackToMainMenue();
			break;
		}
		}
	}

public:

	static void ShowMainMenue()
	{
		cout << "\n\n\n\n\n\n";
		cout << "\t\t\t\t==================================================\n";
		cout << "\t\t\t\t\t     InsertAtBeging  [1]\n";
		cout << "\t\t\t\t\t     FindNode        [2]\n";
		cout << "\t\t\t\t\t     InserAfter      [3]\n";
		cout << "\t\t\t\t\t     InserAtEnd      [4]\n";
		cout << "\t\t\t\t\t     DeleteNode      [5]\n";
		cout << "\t\t\t\t\t     DeleteFirstNode [6]\n";
		cout << "\t\t\t\t\t     DeleteLastNode  [7]\n";
		cout << "\t\t\t\t\t     DisplayNodes    [8]\n";
		cout << "\t\t\t\t==================================================\n";
		PerformMainMenue((enNodesOptions)ReadChoice());
	}

};

