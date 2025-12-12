#pragma once
#include "TimeCliff.h"
#include "Typedefs.h"
/*DateCliff test

DateCliff dateOfDay;//Create Date item
int UTCOffsetSec = IR_SEC_OFFSET;//set UTCOffsetSec
int startingYear = STYEAR;//set the starting year variable
time_t secsTillNow;//variable to keep secs till now from 1970
time(&secsTillNow);//get seconds till now
dateOfDay.setDateAndTime(secsTillNow, startingYear, IR_SEC_OFFSET);//Save date
COUT << "Date is:";
dateOfDay.printDate();
COUT<<NL;
COUT << "Time is:";
dateOfDay.printTime();
COUT<< NL;


*/
typedef struct CliffStructDate//Defines DateStruct for keeping Date AND Time *FINALIZED*
{
	int year=0;
	int month=0;
	int day=0;
	TimeCliff latestTime;
}CliffDateSt;//Defines DateStruct *FINALIZED*
class DateCliff//Defines Date format for setting date *FINALIZED*
{
friend void setTime(TimeCliff& t,int hour, int min, int sec);//Sets Clock of the time for the input TimeCliff OBJ from Raw Clock Time or RCT  *FINALIZED*
public:
	//DateCliff(time_t&, int&, const int&);
	//set Accessors

	//Loads Year
	DateCliff& loadYear(const int &);
	DateCliff& loadYear(void);
	//Loads month
	DateCliff& loadMonth(const int&);
	DateCliff& loadMonth(void);
	//Loads day
	DateCliff& loadDay(const int&);
	DateCliff& loadDay(void);
	DateCliff& loadDate(const int&, const int&, const int& );
	DateCliff& loadDate(void);
	//Loads time (Hour,Min,Sec)
	DateCliff& loadTime(void);
	DateCliff& loadTime(const int&, const int&,const int&);
	//get Accessors
	
	//Complex set Accessors
	DateCliff& loadDateAndTime(const int&,const int&,const int&,const int&,const int&,const int&);//Loads the date andtime
	DateCliff& loadDateAndTime(void);//Loads the date andtime
	//Sets date and time from system without args *FINALIZED*
	DateCliff& setDateAndTime(void);
	//Sets the date and time with arguments by getting a totalsec, a starting year and UTC Offset in seconds*FINALIZED*
	DateCliff& setDateAndTime(time_t&, int&, const int&);
	//Cheks whether a year is leap year or not by taking the year and state variable to alter  *FINALIZED*
	static States isLeapyear(const int&, States&);
	//takes raw total secs the starting year and state variable to calculate the number of years *FINALIZED*
	static int yearCal(time_t&, int&, States&);
	//Calculate the number of months based on totalSecs left within a year range and using status of current year *FINALIZED*
	static Months monthCal(time_t&, States&);
	//Calculate days based on Rawsecs within month range *FINALIZED*
	static int dayCal(time_t&);
	int getYear(void)const; //*FINALIZED*
	int getMonth(void)const;//*FINALIZED*
	int getDay(void)const;//*FINALIZED*
	int getHour(void)const;//*FINALIZED*
	int getMin(void)const;//*FINALIZED*
	int getSec(void)const;//*FINALIZED*
	//get Accessors
	void printTime(void)const;//*FINALIZED*
	void printDate(void)const;//*FINALIZED*
private:
	CliffDateSt createdOn;//an object of a struct with year,month,day and a latest time variable in it
	
};
// *FINALIZED*


