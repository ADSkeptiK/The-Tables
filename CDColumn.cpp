#include "CDColumn.h"

CDColumn& CDColumn::loadString(void)
{

   lastCellNode->cellContent.text.resetCDString();
   // TODO: insert return statement here
   return(*this);
}

CDColumn& CDColumn::loadString(const char* m)
{
   lastCellNode->cellContent.text.resetCDString(m);
   // TODO: insert return statement here
   return(*this);
}

CDColumn& CDColumn::loadString(cliff_cellPtrConst& n, const char* s)
{
   n->cellContent.text.resetCDString(s);
   // TODO: insert return statement here
   return(*this);
}

CDColumn& CDColumn::loadString(cliff_cellPtrConst& n)
{
   n->cellContent.text.resetCDString();
   // TODO: insert return statement here
   return(*this);
}

void CDColumn::printNodeString(cliff_cellPtrConst& n)const
{
   n->cellContent.text.readString();
}

void CDColumn::printNodeString(void) const
{
   lastCellNode->cellContent.text.readString();

}

void CDColumn::printNodeValue(void) const
{

   COUT << lastCellNode->cellContent.numericValue << NL;
}

void CDColumn::printNodeValue(cliff_cellPtrConst& n) const
{
   COUT << n->cellContent.numericValue<<NL;
}

CDColumn& CDColumn::addNode(void)
{
    lastCellNode->nextNode = (cliff_CellNode*)new cliff_CellNode;//Attempt to get node/memory
    if ((lastCellNode->nextNode) == NULL)//if unsuccessful
    {
        while ((lastCellNode->nextNode) == NULL)//For as long as it's unsuccessful
            lastCellNode->nextNode = (cliff_CellNode*)new cliff_CellNode;//Attempt to get a node/memory for node
    }
    else {//If successful
        lastCellNode = lastCellNode->nextNode;//traverse to the next Node/update the last node
        lastCellNode->nextNode = NULL;//NULL the last node
        lastCellNode->lastAccess.setDateAndTime();//Set it's time of creation
    }
    // TODO: insert return statement here
    return (*this);
}

CDColumn& CDColumn::addNode(cliff_cellPtrConst& n)
{
   cliff_cellPtr m = n;
   n->nextNode = (cliff_CellNode*)new cliff_CellNode;//Attempt to get node/memory
   if ((n->nextNode) == NULL)//if unsuccessful
   {
      while ((n->nextNode) == NULL)//For as long as it's unsuccessful
         n->nextNode = (cliff_CellNode*)new cliff_CellNode;//Attempt to get a node/memory for node
   }
   else {//If successful
      m = m->nextNode;//traverse to the next Node/update the last node
      m->nextNode = NULL;//NULL the last node
      m->lastAccess.setDateAndTime();//Set it's time of creation
   }
   // TODO: insert return statement here
   return(*this);
}

CDColumn& CDColumn::addAndSetNode(void)
{

   addNode();
   COUT << "PLEASE ENTER THE STRING " << NL;
   loadString();
   setNumericValue();

   // TODO: insert return statement here
   return(*this);
}

CDColumn& CDColumn::addAndSetNode(cliff_cellPtrConst&p)
{
   COUT << "ENTER STRING FOR CURRENT NODE\n";
   addNode(p);
   p->nextNode->cellContent.text.resetCDString();
   return(*this);
}

CDColumn& CDColumn::addAndSetNode(cliff_cellPtrConst&n, const char*s)
{
   addNode(n);
   n->nextNode->cellContent.text.resetCDString(s);
   // TODO: insert return statement here
   return(*this);
}

CDColumn& CDColumn::addAndSetNode(cliff_cellPtrConst&n, const char*s, long long int&k)
{
   addAndSetNode(n, s);
   n->nextNode->cellContent.numericValue = k;
   
   // TODO: insert return statement here
   return(*this);
}

CDColumn& CDColumn::addNNodes( const unsigned int& n)
{   
    for (unsigned int i=n; i > 0; i--)
        addNode();
    // TODO: insert return statement here
    return (*this);
}//Add N Nodes at the end *FINALIZED*

CDColumn& CDColumn::setCellDateAndTIme(void)
{
    lastCellNode->lastAccess.setDateAndTime();//set time for first Node
    // TODO: SUCK DICK
    return (*this);
}

CDColumn& CDColumn::setCellDateAndTIme(cliff_cellPtrConst&c)
{
   c->lastAccess.setDateAndTime();
   // TODO: insert return statement here
   return(*this);
}

void CDColumn::getDateAndTime(void) const
{
    lastCellNode->lastAccess.printDate();
    lastCellNode->lastAccess.printTime();
    // TODO: insert return statement here
 
}

CDColumn& CDColumn::findThruString(void)
{
   CDString name;
   name.resetCDString();
   while (name.r)
   {

   }
   // TODO: insert return statement here
   return(*this);
}

void CDColumn::countNodes(void) const
{
    cliff_cellPtr ptr = firstCellNode;
    size_t i;
    for ( i = 1; (ptr->nextNode) != NULL; i++)
    {
        ptr = ptr->nextNode;
    }
    i++;
    COUT << i;
}

void CDColumn::printNode(void) const
{
   COUT << "LAST NODE'S STRING VALUE IS: ";
   printNodeString();
   COUT << "LAST NODE'S VALUE IS: ";
   printNodeValue();
}

void CDColumn::printNode(cliff_cellPtrConst& s) const
{
    cliff_cellPtr traversor = s;
    int i;
    for (i= 1; (traversor->nextNode) != NULL; i++)
    {
        COUT << "Cell Number :" << i<<NL;
        COUT << "String value: ";
        printNodeString(s);
        COUT << "Numeric value: ";
        printNodeValue();
    }
}

void CDColumn::printColumn(void) const
{
 
   COUT<<NL<< "++++++++++++++++++++" <<NL<<'\t';
   colName.readString();
   COUT << "++++++++++++++++++++"<<NL<<NL;
   cliff_cellPtr traversor = firstCellNode;
   int i;
   for (i = 1; (traversor->nextNode) != NULL; i++)
   {
      
      COUT << "==========";
      COUT << "==========" << NL;
      COUT << "Cell Number:" << i << NL;
      COUT << "String value:";
      printNodeString(traversor);
      COUT << "Numeric value: ";
      printNodeValue(traversor);
      traversor = traversor->nextNode;
   }
   COUT << "==========";
   COUT << "==========" << NL;
   COUT << "Cell Number:" << i << NL;
   COUT << "String value: ";
   printNodeString(traversor);
   COUT << "Numeric value:";
   printNodeValue(traversor);
   COUT << "==========";
   COUT << "==========" << NL;
}

CDColumn& CDColumn::editCell(void)
{
   int column;
   COUT << "PLEASE ENTER THE COLUMN OF THE CELL\n";
   Prompt:
   std::cin >> column;
   cliff_cellPtr traversor = firstCellNode;
   while (column > 0 && (traversor->nextNode) != NULL)
   {
      traversor = traversor->nextNode;
      column--;
   }
   
   if (column > 0)
   {
      COUT << " THE COLUMN LENGTH IS SMALLER THAN ENTERED INDEX\n";
      goto Prompt;
   }
   else
   { 
      printNode(traversor);
      loadString(traversor);
      setNumericValue(traversor);
   }
     

   // TODO: insert return statement here
   return(*this);
}

CDColumn& CDColumn::editCell(int n)
{
   int column = n;
   cliff_cellPtr traversor = firstCellNode;
   while (column > 0 && (traversor->nextNode) != NULL)
   {
      traversor = traversor->nextNode;
      column--;
   } 
   if (column > 0)
   {
      COUT << " THE COLUMN LENGTH IS SMALLER THAN ENTERED INDEX\n";

   }
   else
   {
      printNode(traversor);
      loadString(traversor);
      setNumericValue(traversor);
   }
   // TODO: insert return statement here
   return(*this);
}

void  CDColumn::setNumericValue(cliff_cellPtrConst&column)
{
   int n;
   std::cin >> n;

   column->cellContent.numericValue = n;


}

void  CDColumn::setNumericValue(cliff_cellPtrConst&column, int n) {

   column->cellContent.numericValue = n;
}

void CDColumn::setNumericValue(int n)
{
   lastCellNode->cellContent.numericValue = n;
   lastCellNode->lastAccess.setDateAndTime();

}

void CDColumn::setNumericValue(void)
{
   COUT << "ENTER NUMERIC VALUE\n";
   std::cin >> lastCellNode->cellContent.numericValue;
   lastCellNode->lastAccess.setDateAndTime();
}

CDColumn& CDColumn::setColumn(void)
{
   long long unsigned int i;
   COUT << "ENTER NUMBER OF CELLS IN ROW\n";
   std::cin >> i;
   loadString();
   setNumericValue();

   while (i > 1)
   {
      addNode();
      loadString();
      setNumericValue();
      i--;
   }
   // TODO: insert return statement here
   return(*this);
}

CDColumn& CDColumn::setColumn(const int& n) {
   int i = n;
   loadString();
   setNumericValue();
   while (i >  1)
   {
      addNode();
      loadString();
      setNumericValue();
      i--;
   }
   return(*this);
}

void CDColumn::setColName(void)
{
   COUT << "PLEASE ENTER ROW NAME" << NL;
   colName.resetCDString();
}

void CDColumn::setColName(const char* s)
{
   colName.resetCDString(s);
}

void operator>>(CDColumn&r, const char*c)
{
    r.lastCellNode->cellContent.text >> c;
}

void operator<<(CDColumn& s, int& i)
{
   s.setColumn(i);
}

void operator<<(CDColumn& s, const int i)
{
   s.setColumn(i);
}

void operator--(CDColumn&r)
{
   r.printColumn();
}

CDColumn& CDColumn::firstNodeInitialization(void)//
{//start from the first node
   lastCellNode = &firstCell;//Starting node becomes current Node
   lastCellNode->lastAccess.setDateAndTime();//set Date
   setColumn();
   return (*this);
}

CDColumn& CDColumn::firstNodeInitialization(int n) {
   lastCellNode = &firstCell;//Starting node becomes current Node
   lastCellNode->lastAccess.setDateAndTime();//set Date
   setColumn(n);
   return(*this);
}
//INCOMPLETE but functional