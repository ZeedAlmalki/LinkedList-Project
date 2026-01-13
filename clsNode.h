#pragma once
class clsNode
{
public:
	 clsNode* Next;
	 short Value;

     clsNode()
     {
         Next = nullptr;
         Value = 0;
     }
};

