//CDString.h
//Defines a dynamic string class with a default constructor and destructor
//To include header only once replaces #ifndef HEADERNAME #define HEADERNAME examplecode...  #endif
#pragma once
#include <iostream>
#include "Typedefs.h"
#include"DateCliff.h"

//Defines character Node structure *FINALIZED*
typedef struct cliff_CharacterSt
{
	//char variable
	char s = 'J';
	//pointer to next character
	cliff_CharacterSt* nextChar = NULL;
}cliff_CharacterNode;
//Defines character Node structure *FINALIZED*

//Pointer to a character node *FINALIZED*
typedef cliff_CharacterNode* cliff_TextPtr;
//Const pointer to a character node used to keep the beginning of the object's string *FINALIZED*
typedef cliff_CharacterNode*const cliff_TextPtrConst;

//Custom dynamic string class definition *FINALIZED*
class CDString
{

	//***BEG: OVEFLOADED OPERATORS***


	//Defined in CString.cpp,Operator assigns a string literal's value to an object of type CDString  using the member functions *FINALIZED*
	friend 	void operator>>(CDString&, const char*);
	//Defined in CString.cpp, Operator prints the string contents in its input CDString argument *FINALIZED*
	friend 	void operator--(CDString&);
	//Defined in CString.cpp,  Operator prints the number of string nodes in its argument of Type CDString (NULL character INCLUDED) 
	friend	void operator++(CDString&);
	

	//***END: OVEFLOADED OPERATORS***


	//***BEG: SETTERS***


	/*The setter member functions are to be later re-defined as 
	global friend functions for optimization 
	reasons
	*/
	

	//***END: SETTERS***

public:
	//***BEG: SETTERS***
	

	//Only adds a node at the end of the string and updates the last char *FINALIZED*
	CDString& addCharNodeObj(void);

	//Assigns the inputted const #ARG character literal to the character variable in the last node of its object  *FINALIZED*
	CDString& setLastCharObj(const char&);
	//Prompts(NO TEXT) a character using getchar() and assings it to the character variable in the last node of its object  *FINALIZED*
	int setLastCharObj(void);
	//Adds char node and prompts(NOTEXT) the user for its char value*FINALIZED*
	CDString& addCharAndSetObj(void);
	//Adds char node and assigns #ARG the user to its char value*FINALIZED*
	CDString& addCharAndSetObj(const char&);
	//Adds char node and sets their char value by prompting for #ARG number of times *FINALIZED*
	CDString& addNCharAndSetObj(const int);
	//CDString& firstCharInitialization(char& );//Initializes the first char's char var and NULLs the pointer 
	//CDString& firstCharInitialization(void);
	
	// NULLs the Objs last char node's  char var and next char Node pointer *FINALIZED*
	CDString& terminateObj(void);
	//NULLS the #ARG inputted node's next char's char var and next char pointer *FINALIZED*
	CDString& terminate(cliff_TextPtrConst& );
	//Cuts the loose end *FINALIZED
	CDString& deleteCDStringF(cliff_TextPtrConst&);

	//Take a replace String and replaces it! *FINALIZED*
	CDString& resetObjCDString(const char*);
	//Reset string without input
	CDString& resetObjCDString(void);


	//***END: SETTERS***
	
	//Counts characters in a string *FINALIZED*
	CDString& countCharObj(void);
	//Counts char for the object *FINALIZED*
	const CDString& readString(void)const;
	//Counts number of chars in a string literal
	static int countChar(const char*);
	//Counts characters in Nodes *FINALIZED*


private:


	cliff_CharacterNode firstChar;//Creates the first character node
	cliff_TextPtrConst text = &firstChar;//Points at the first characterNode
	cliff_TextPtr lastChar = text;//used for traversing characters
	DateCliff lastChange;
}
;//Custom dynamic string class definition *FINALIZED*

