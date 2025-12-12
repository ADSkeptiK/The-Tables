#pragma once
#include <iostream>
#include "Typedefs.h"
#include "DateCliff.h"
#include "CDColumn.h"
typedef struct cliff_RowSt//The row, must contain a pointer to the first cliff_Cell of cellString
{
	//row
	CDColumn r;
	// 
	cliff_RowSt* tablePtr;
	// 
	DateCliff dateOfTable;
} cliff_RowNode;
//ff
typedef cliff_RowSt* cliff_ColPtr;
typedef cliff_RowSt* const clliff_ColConstPtr;

class CDTable
{
public:
	//*** BEG: CDTable ***

	CDTable& addRow(void);
	CDTable& addRow(int);
	CDTable& addRow(const int&);





	//***END: CDTable ***




	//*** BEG: SET ACCESSORS***
	
	//For inheriting classes CDTable& addRow();


	//*** END: SET ACCESSORS***
private:
	cliff_RowNode firstCol;//First Row
	clliff_ColConstPtr startingCol = &firstCol;//Pointer Immediately set to the first row
	cliff_ColPtr currentRow=startingCol;//fafas

};

