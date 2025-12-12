#pragma once
#include "Cell.h"

class TableRow
{
public:
	addTableRow();//adds the a row according to the number of rows and columns defined
	insertCell();//for allocation
	editCell();//for editing cell based on the w



private:
	Cell piece;//a cell
	int rowIndex=0;//

	const int numberOfCells;//during creation
};

