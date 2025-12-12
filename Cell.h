#pragma once
#define CELL_INITIALIZE_NODE(INSTANCENAME) INSTANCE.initialize
#include "DateCliff.h"
#include <iostream>
#include <string>
typedef struct cellstruct
{
	std::string cellname="NONAME";
	long long int value, h, w;//for range control and keeping value;
	struct cellstruct* nextNode = NULL;
}cellStruct;
typedef struct cell cellNode;
typedef struct cellNode* cellPtr;

class Cell
{
public:
	Cell(DateCliff&);//copyconstructor initializes Date to avoid errors
	cellPtr beginTraverse(int);//num of Nodes,
	void addToEnd(cell*currentNode,cell*nextNode);//cell *currentNode,cell* nextNode,Cell

	void nullNode();//NULLs the self reference in node
	void change();
	void setCellName();
private:
	 cellStruct firstCell;//first node
	DateCliff cellDate;//date of struct
	 cellPtr start;//starting Node
	cellPtr current;//
};

