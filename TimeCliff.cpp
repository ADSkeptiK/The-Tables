#include "TimeCliff.h"
#include "Typedefs.h"
#include "DateAndTimeTypeDefs.h"
#include "DateCliff.h"

//Calculates remaining hours, mins, secs as second,living only the needed total sec to calculate time *FINALIZED*
void TimeCliff::subtractDate(time_t& totalSecs, int& startingYear, const int& utcOffset)
{
	//Finalize the total secs based on UTC region
	totalSecs += utcOffset;
	// initialize state to normal year
	States yearState = States::NORMAL;
	//calculate year
	DateCliff::yearCal(totalSecs, startingYear, yearState);
	//calculate month
	DateCliff::monthCal(totalSecs, yearState);
	//calculate day
	DateCliff::dayCal(totalSecs);
} //Calculates remaining hours, mins, secs as second,living only the needed total sec to calculate time *FINALIZED*

//Calculates Hours *FINALIZED*
int TimeCliff::hourCal(time_t& totalSec)
{
	int i = 0;
	for (i = 0; (totalSec / HOURSEC) > 0; i++)
	{
		totalSec -= HOURSEC;
	}
	return i;
}//Calculates Hours* FINALIZED*
//Calculates Minutes *FINALIZED*
int TimeCliff::minCal(time_t& totalSec)
{
	int i = 0;
	for (i = 0; (totalSec / MINSEC) > 0; i++)
	{
		totalSec -= MINSEC;
	}
	return i;
}//Calculates Minutes *FINALIZED*
//Calculates Secs *FINALIZED*
int TimeCliff::secCal(time_t& totalSec)
{
	int i;
	for (i = 0; totalSec > 0; i++)
	{
		totalSec--;
	}
	return i;
}//Calculates Secs *FINALIZED*


TimeCliff& TimeCliff::loadHour(const int&h)
{
	COUT << "ENTER HOUR"<<NL;
	currentTime.hour = h;
	// TODO: insert return statement here
	return(*this);
}

//Take hour from user
TimeCliff& TimeCliff::loadHour(void)
{
	COUT << "ENTER HOUR"<<NL;
	std::cin >> currentTime.hour;
	// TODO: insert return statement here
	return(*this);
}

TimeCliff& TimeCliff::loadMin(const int&m)
{
	COUT << "ENTER MIN" << NL;
	currentTime.min = m;
	// TODO: insert return statement here
	return (*this);
}

TimeCliff& TimeCliff::loadMin(void)
{
	COUT << "ENTER MIN"<<NL;
	std::cin >> currentTime.min;
	// TODO: insert return statement here
	return(*this);
}

TimeCliff& TimeCliff::loadSec(const int&s)
{
	COUT << "ENTER SEC" << NL;

	currentTime.sec = s;
	// TODO: insert return statement here
	return (*this);
}

TimeCliff& TimeCliff::loadSec(void)
{
	COUT << "ENTER SEC" << NL;
	std::cin >> currentTime.sec;
	// TODO: insert return statement here
	return (*this);
}

TimeCliff& TimeCliff::loadTime(const int&hour, const int&min, const int&sec)
{
	currentTime.hour = hour;
	currentTime.min = min;
	currentTime.sec = sec;
	// TODO: insert return statement here
	return(*this);
}

TimeCliff& TimeCliff::loadTime(void)
{
	loadHour();
	loadMin();
	loadSec();
	// TODO: insert return statement here
	return(*this);
}


//gets hour *FINALIZED*
int TimeCliff::getHour(void)const
{

	return   currentTime.hour;
}//gets hour *FINALIZED*

//gets minute *FINALIZED*
int TimeCliff::getMin(void)const
{

	return currentTime.min;
}//gets minute *FINALIZED*

//gets sec *FINALIZED*
int TimeCliff::getSec(void)const
{
	
	return currentTime.sec;
}//gets sec *FINALIZED*

//Calculates time from raw seconds *FINALIZED*
TimeCliff& TimeCliff::setTimeFromRaw(time_t& totalSecs, int& startingYear, const int& utcOffset) {
	subtractDate(totalSecs, startingYear, utcOffset);//Calculates remaining hours,mins,secs as second
	setTime(*this,totalSecs);//calculates and Sets hours, mins,secs
	return (*this);
}
TimeCliff& TimeCliff::setTimeFromRaw(void)
{
	int UTCOffsetSec = IR_SEC_OFFSET;//Set the UTC offset
	int startingYear = STYEAR;//Set the starting year
	time_t secsTillNow;//Define var for  the raw seconds since the starting year from system
	time(&secsTillNow);//Get and set the raw seconds since the starting year from system
	subtractDate(secsTillNow, startingYear, UTCOffsetSec);
	setTime((*this), secsTillNow);
	// TODO: insert return statement here
	return(*this);
}
//Calculates time from raw seconds *FINALIZED*

//functional AlphaYearCal
//Calculates the time at instatiation
//TimeCliff::TimeCliff(time_t& totalSecs, int& startingYear,const int& utcOffset)

//*FINALIZED*