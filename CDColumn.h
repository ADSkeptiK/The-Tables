#pragma once
#include "DateCliff.h"
#include <iostream>
#include <string>
#include "CDString.h"
#include <stdio.h>

//cliff_Content structure for the content section of the cliff_Cell *FINALIZED*
typedef struct cliff_Content  {
	//Could hold a big numeric value
	long long int numericValue;
	//Could hold dynamic char string
	CDString text;
	//tables tabletPtr;//Could hold ptr to another table

	//A member variable of type pointer to table (tablePtr) is to be added after the class table is implemented 
}cliff_ContentField;
//cliff_Content structure for the content section of the cliff_Cell *FINALIZED*

//The bare cliff_Cell structure containing value and Date to represent the Cell *FINALIZED*
typedef struct cliff_Cell 
{
	//The cliff_Content it could possibley hold
	cliff_ContentField cellContent{0};
	//For adding next node
	struct cliff_Cell* nextNode = NULL;
	//Date for cliff_Cell
	DateCliff lastAccess;

}cliff_CellNode;
//The bare cliff_Cell structure containing value and Date to represent the Cell *FINALIZED*

// Pointer to a Cell *FINALIZED*
typedef cliff_CellNode* cliff_cellPtr;
//Const Pointer to a Cell used to mark the beginning of Column *FINALIZED*
typedef cliff_CellNode* const cliff_cellPtrConst;

//Cell string, a chain of cells
class CDColumn
{  //***BEG: OVEFLOADED OPERATORS***


	//Takes text for last cell of a class  ALPHA
	friend 	void operator>>(CDColumn&, const char*);
	// Assigns nomeric value for last cell in class ALPHA
	// friend 	void operator<<(CDColumn&, long long int&);
	// friend 	void operator<<(CDColumn&, const long long int);
	// Overload of overloaded operator
	// friend 	void operator<<(CDColumn&,  unsigned long long int&);
	//  friend 	void operator<<(CDColumn&, const unsigned long long int);

	//
	friend 	void operator<<(CDColumn& , int& );

	friend 	void operator<<(CDColumn& , const int );

	// friend 	void operator<<(CDColumn& s, unsigned int& i);

	// friend 	void operator<<(CDColumn& s, const unsigned int i);
	//Prints the last node of the given class ALPHA
	friend 	void operator--(CDColumn&);
	

	//END: OVEFLOADED OPERATORS

public:

	//***BEG: CELL CONTENT***


	//Prompts text for lastNode's text var *FINALIZED*
	CDColumn& loadString(void);
	//Assigns the #ARG text to the last cell node's text var
	CDColumn& loadString(const char*);
	//ALPHA RTT Assigns the text in #ARG2 to the text var of #ARG 1 cell node
	CDColumn& loadString(cliff_cellPtrConst&, const char*);
	//ALPHA RTT Prompts string for #ARG1's textvar
	CDColumn& loadString(cliff_cellPtrConst&);
	//ALPHA RTT
	void printNodeString(cliff_cellPtrConst&)const;
	//Prints string value of node
	void printNodeString(void)const;
	//Print value
	void printNodeValue(void)const;
	//*FINALIZED****************************
	void printNodeValue(cliff_cellPtrConst&)const;


	//***END : CELL CONTENT***



	//***BEG: CELL***

	CDColumn& editCell(void);
	CDColumn& editCell(const int);

	//Adds Node add the end of the current node *FINALIZED*
	CDColumn& addNode(void);
	//ALPHA RTT Adds a node at the end of #ARG 
	CDColumn& addNode(cliff_cellPtrConst&n);
	//ALPHA RTT Adds node and prompts argument 
	CDColumn& addAndSetNode(void);
	//####
	CDColumn& addAndSetNode(cliff_cellPtrConst&);
	//ALPHA RTT Adds a node after  #ARG1 and assigns #ARG2 to it's text var
	CDColumn& addAndSetNode(cliff_cellPtrConst&, const char*);
	//ALPHA RTT Adds a node after  #ARG1,assigns #ARG2 to it's text var and #ARG3 to its num var
	CDColumn& addAndSetNode(cliff_cellPtrConst&, const char*, long long int&);
	//####
	/* CDColumn& addAndSetNode(cliff_cellPtrConst&, const char*, long long int&, CDString);
	*/
	CDColumn& addNNodes( const unsigned int& );
	//Set the date of the Node *FINALIZED*
	CDColumn& setCellDateAndTIme(void);
	//ALPHA
	CDColumn& setCellDateAndTIme(cliff_cellPtrConst&);
	//Set the last node as the starting Node and initializes the time of it *FINALIZED*
	virtual CDColumn& firstNodeInitialization(void);  

	virtual CDColumn& firstNodeInitialization(int n);
	//Get date *FINALIZED*
	void getDateAndTime(void)const;
	//Overload
	void getDateAndTime(cliff_cellPtrConst&);


	//***END: CELL***

	//***BEG: COLUMNS


	CDColumn& findThruString(void);
	
	CDColumn& findThruString(const char*);
	//
	CDColumn& findThruVal(void);

	CDColumn& findThruVal(const int&);

	CDColumn& findThruStringAndVal(void);

	CDColumn& findThruStringAndVal(const int&);

	CDColumn& findThruStringAndVal(const int&,const char*);
	//Counts Nodes
	void countNodes(void)const;
	//Prints row in order
	void printNode(void)const;
	//ALPHA RTT
	void printNode(cliff_cellPtrConst&)const;
	//Print and return number of string characters
	void printColumn(void)const;
	


	//***END: COLUMNS
	
	//***BEG: SET ACCESSORS***
	void setNumericValue(cliff_cellPtrConst&);
	void setNumericValue(cliff_cellPtrConst&,int n);
	void setNumericValue(int n);
	void setNumericValue(void);

	void setColName(void);
	void setColName(const char* );
	//ALPHASet and prompt entire ROW 
	CDColumn& setColumn(void);

	CDColumn& setColumn(const int&);


	//***END: SET ACCESSORS***

	 
private:
	CDString colName;
	//Starting node
	cliff_CellNode firstCell;
	//Pointer to first node
	cliff_cellPtrConst firstCellNode = &firstCell;
	//Last Node
	cliff_cellPtr lastCellNode =firstCellNode;
};
//INCOMPLETE but totally functional
