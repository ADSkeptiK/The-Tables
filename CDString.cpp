#include "CDString.h"
#include <iostream>
#include"Typedefs.h"
#include "stdio.h"


//*FINALIZED*
CDString& CDString::addCharNodeObj(void)
{
    //Attempt to aqquire memory
    lastChar->nextChar =  (cliff_CharacterNode*)new cliff_CharacterNode;
    //Check to see if memory is actually aqquired 
    
    //If Unsuccessful, try again
    if ((lastChar->nextChar) == NULL)
    {
        while ((lastChar->nextChar) == NULL)
            lastChar->nextChar = (cliff_CharacterNode*)new cliff_CharacterNode;
    }
    //else if aqquired memory successfully
    else {
        //update the last char
        lastChar = lastChar->nextChar;
        //And set the next char to null for now
        lastChar->nextChar = NULL;
    }
    //Update last change
    lastChange.setDateAndTime();
    // TODO: insert return statement here
    return (*this);
}
//*FINALIZED*



// *FINALIZED*
CDString& CDString::setLastCharObj(const char& c)
{
    //Give const char input to the last char's char var
    lastChar->s = c;
    //Update last change
    lastChange.setDateAndTime();
    // TODO: insert return statement here
    return (*this);
}// *FINALIZED*

// *FINALIZED*
 int CDString::setLastCharObj(void)//Only sets last character node's character FINALIZED
{
     //Get a character
    lastChar->s = getchar();
    //If there was no character left
    if (!((lastChar->s) == EOF))
    {
   
       //return 1
       return 1;
    }
  //if there were characters left in buffer
    else
    {//return 0
        return 0;
    }
    //update last change
    lastChange.setDateAndTime();
}//Only sets last character node's character FINALIZED
// *FINALIZED*
CDString& CDString::addCharAndSetObj(void)//Adds node updates last node and sets character FINALIZED
{
    //Add char node
    addCharNodeObj();
    //
    setLastCharObj();
    lastChange.setDateAndTime();
    // TODO: insert return statement here
    return (*this);
}//Adds node updates last node and sets character FINALIZED
// *FINALIZED*
CDString& CDString::addCharAndSetObj(const char& c)//Adds node updates last node and sets character FINALIZED
{
    addCharNodeObj();
    setLastCharObj(c);
    lastChange.setDateAndTime();
    // TODO: insert return statement here
    return (*this);
}//Adds node updates last node and sets character FINALIZED
// *FINALIZED*
CDString& CDString::addNCharAndSetObj(const int h)
{
    int n = h;
    //for the number of Nodes
    for (n; n > 0; n--)
        //Add Node and prrompt(NO TEXT) its char value
        addCharAndSetObj();
    lastChange.setDateAndTime();
    return (*this);
}//Add the number of character Nodes
/*CDString& CDString::firstCharInitialization(char& c)//Sets the first node as the current Node, NULLs the pointer to next node
{
	firstChar.nextChar = NULL;//Null the next char pointer
	//current char and text both point to the first char
	// TODO: insert return statement here
  //Set default value
   //Set default valu for current node
   lastChar = &firstChar;//set first char as current char
   setLastChar(c);//Set the char
	return (*this);
}//Sets the first node as the current Node, NULLs the pointer to next node
CDString& CDString::firstCharInitialization(void)//Sets the first node as the current Node, NULLs the pointer to next node
{
    firstChar.nextChar = NULL;//Null the next char pointer
    //current char and text both point to the first char
    // TODO: insert return statement here
  //Set default value
   //Set default valu for current node
    lastChar = &firstChar;//set first char as current char
    setLastChar();//Set the char
    return (*this);
}//Sets the first node as the current Node, NULLs the pointer to next node*/
// *FINALIZED*
CDString& CDString::terminateObj(void)//Sets the terminating NULL for the current node as both the address and the address of next node FINALIZED
{//NULL current char
    setLastCharObj('\0');
    // TODO: insert return statement here
    lastChar->nextChar = NULL;
    //Update time
    lastChange.setDateAndTime();
    return (*this);
}//Sets the terminating NULL for the current node as both the address and the address of next node FINALIZED
// *FINALIZED*
CDString& CDString::terminate(cliff_TextPtrConst &node)//Sets the terminating NULL for the inpout node as both the address and the address of next node FINALIZED
{
    node->nextChar = NULL;
    node->s = '\0';
    lastChange.setDateAndTime();
    // TODO: insert return statement here
    return(*this);
}//Sets the terminating NULL for the inpout node as both the address and the address of next node FINALIZED

 // *FINALIZED*
CDString& CDString::deleteCDStringF(cliff_TextPtrConst& cutPoint)//function nulls the node it's given and deletes the ones after FINALIZED
{
    //For bad input
    if (((cutPoint->nextChar) == NULL) || (cutPoint == NULL))
    {
        COUT << "The addressed node in string is already the last or even past it!\n";
        return (*this);
    }
    else
    //Right input
    {
        //Initialize traversor variable to the next node of splitting point
        cliff_TextPtr traversor = cutPoint->nextChar, toBeDeleted = NULL;
        //If it wasn't already the last char node

        terminate(cutPoint);
        do
        {
            //Set the element to be deleted 
            toBeDeleted = traversor;
            //go to next element
            traversor = traversor->nextChar;
            //delete the element that was to be deleted
            delete toBeDeleted;
        } 
        //Have we reached the end of the string?
        while (traversor != NULL);
        //Update lastChange
        lastChange.setDateAndTime();

        return (*this);
    }
}//FINALIZED

 //*FINALIZED*
CDString& CDString::resetObjCDString(const char* RString)//Totally resets the string FINALIZED
{
    //set the last character to the beginning
    lastChar = text;
    if (text != NULL)
    {

    }
    //While it's not the last character 
    for (int i = 0; RString[i] != '\0'; i++)
    {
        //Give the character index th char in buffer to the current node
        lastChar->s = RString[i];
        //if there were still char nodes in the list
        if ((lastChar->nextChar) != NULL)
        {
            lastChar=lastChar->nextChar;
        }
        // else if there was no node left in char node list
        else
        {
            addCharNodeObj();//add node and update the lastChar pointer
        }

    }
    if ((lastChar->nextChar) == NULL)//if the list was the size of the string buffer
    {
        terminateObj();
    }
    else
    {
        deleteCDStringF(lastChar);//delete the rest of the string from the current point
    }
    lastChange.setDateAndTime();
    return (*this);
}
//*FINALIZED*
CDString& CDString::resetObjCDString(void)
{
    //Set last char to first node
   COUT << "PLEASE ENTER STRING AND TERMINATE BY EOF " << NL;
    lastChar = text;
    //
    while ((((lastChar->s) = getchar()) != EOF))
    {
       //when new line entered
       if (lastChar->s == '\n')
          //Read next character
          continue;
          
        //if there were still char nodes in the list
        if ((lastChar->nextChar) != NULL)
        {
            lastChar = lastChar->nextChar;
        }
        // else if there was no node left in char node list
        else
        {//add node and update the lastChar pointer
            addCharNodeObj();
        }
        
    }
    //if the list was the size of the string buffer
    if ((lastChar->nextChar) == NULL)
    {
        terminateObj();
    }
    else
    {
        deleteCDStringF(lastChar);//delete the rest of the string from the current point
    }
    lastChange.setDateAndTime();
    // TODO: insert return statement here
    return(*this);
}
//Alpha
void operator>>(CDString&s, const char*m)
{
    s.resetObjCDString(m);
    s.lastChange.setDateAndTime();
}
//Alpha
void operator--(CDString& s) 
{
    s.readString();
}
void operator++(CDString&s)
{
    s.addCharNodeObj();
    s.lastChange.setDateAndTime();
}
CDString& CDString::countCharObj(void) //Counts number of characters in the object FINALIZED
{
    lastChar = text;
    int i = 0;
    for (i = 1; (lastChar->nextChar) != NULL; i++)
    {
        lastChar = lastChar->nextChar;
    }
 
    COUT << i<<'\n';
    // TODO: insert return statement here
    
    return(*this);
}//Counts number of characters in the object FINALIZED
const CDString& CDString::readString(void) const //Reads the chain of characters as a string 
{
    cliff_TextPtr traversor = text;
   COUT<< traversor->s;
    while ((traversor->nextChar) != NULL)
    {
        traversor = traversor->nextChar;
        COUT << traversor->s;
    }
    COUT << '\n';
    
    return (*this);
} //Reads the chain of characters as a string 
int CDString::countChar(const char* text)//Counts the number of characters NULL 
{
    int i = 0;
    for (i = 1; text[i] != '\0'; i++)
    {
   
    }
    if (i > 1)
        i++;
   COUT << i<<'\n';
   
   return i;
}

//Counts the number of characters including the NULL character

//*FINALIZED*


