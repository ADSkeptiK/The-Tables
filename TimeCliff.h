//TimeCliff.h
//Defines Time Class and all the necessary time functions
/*FINALIZED*/
#pragma once
/*TimeCliff Class test
* 
TimeCliff currentTime;
currentTime.setTimeFromRaw(secsTillNow, startingYear, IR_SEC_OFFSET);
COUT << currentTime.getHour()<<':'<<currentTime.getMin()<<':'<<currentTime.getSec();
*/
#include <iostream>
#include <ctime>
#include<time.h>

//Defines status for months *FINALIZED*
typedef enum statesu 
{
	NORMAL, EXCEPTIONAL
}States; //Defines status for months *FINALIZED*

//Defines months numbers in order *FINALIZED*
typedef enum monthsu 
  {
	JANUARY = 1, FEBRUARY, MARCH, APRIL, MAY, JUNE, JULY, AUGUST,
	SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER
}Months;//Defines months numbers in order *FINALIZED*

//Defines the structure of clock *FINALIZED*
typedef struct timeS 
{ 
	int hour = 0;
	int min = 0;
	int sec = 0;
}timeStruct; //Defines the structure of clock *FINALIZED*

//Time format for setting time *FINALIZED*
class TimeCliff 
{
	//Sets Clock of the time for the input TimeCliff OBJ from Raw Clock Time or RCT  *FINALIZED*
	friend void setTime(TimeCliff& t, time_t& totalsec);
public:
	// TimeCliff(time_t&,int&,const int&);//initializes,

	//Calculates remaining hours,mins,secs as second /Raw Clock Time(RCT) *FINALIZED*
	static void subtractDate(time_t& totalSecs, int& startingYear, const int& utcOffset);
	static int hourCal(time_t& totalSec);
	static int minCal(time_t& totalSec);
	static int secCal(time_t& totalSec);
	//Set Accessors
	TimeCliff& loadHour(const int&);
	TimeCliff& loadHour(void);
	TimeCliff& loadMin(const int&);
	TimeCliff& loadMin(void);
	TimeCliff& loadSec(const int&);
	TimeCliff& loadSec(void);
	TimeCliff& loadTime(const int&, const int&, const int&);
	TimeCliff& loadTime(void);
	TimeCliff& setTimeFromRaw(time_t& totalSecs, int& startingYear, const int& utcOffset);
	TimeCliff& setTimeFromRaw(void);
	//Get Accessors
	int getHour(void)const;
	int getMin(void)const;
	int getSec(void)const;

private:
//State yearStatus = NORMAL;
//Saves currentTime
 timeStruct currentTime{ 0,0,0 };
};//Time format for setting time *FINALIZED*

//*FINALIZED*
