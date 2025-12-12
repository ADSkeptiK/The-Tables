#include "DateCliff.h"
#include "Typedefs.h"
#include "DateAndTimeTypeDefs.h"
#include <time.h>

/*DateCliff::DateCliff(time_t& totalSecs, int& startingYear, const int& utcOffset)
{
	totalSecs += utcOffset;
	int currentHour = 0, currentMin = 0, currentSec = 0;
	States yearState = States::NORMAL;
	createdOn.year=yearCal(totalSecs, startingYear, yearState);
    createdOn.month=monthCal(totalSecs, yearState);
    createdOn.day=dayCal(totalSecs);
    setTime((this->createdOn.latestTime), totalSecs);

		lastAccess.currentTime = TimeCliff::hourCal(totalSecs);
	currentTime.min = TimeCliff::minCal(totalSecs);
	currentTime.sec = TimeCliff::secCal(totalSecs);
	COUT << "time is :" << currentTime.hour << ':' << currentTime.min << ':' << currentTime.sec << '\n';
	
}*/

//Loads Year
DateCliff& DateCliff::loadYear(const int &year)
{
  
    createdOn.year = year;
    // TODO: insert return statement here
    return (*this);
}
//Prompts year
DateCliff& DateCliff::loadYear(void)
{
    COUT << "ENTER YEAR:" << NL;
    std::cin >> createdOn.year;
    // TODO: insert return statement here
    return(*this);
}
//Loads month
DateCliff& DateCliff::loadMonth(const int& month)
{
    createdOn.month = month;
    // TODO: insert return statement here
    return(*this);
}
//Prompts month
DateCliff& DateCliff::loadMonth(void)
{
    COUT << "ENTER MONTH:" << NL;
    std::cin >> createdOn.month;
    // TODO: insert return statement here
    return(*this);
}
//Loads day
DateCliff& DateCliff::loadDay(const int & day)
{
    createdOn.day = day;
    // TODO: insert return statement here
    return(*this);
}
//Prompts Day
DateCliff& DateCliff::loadDay(void)
{
    COUT << "ENTER DAY:" << NL;
    std::cin >> createdOn.day;
    // TODO: insert return statement here
    return(*this);
}
//Loads Date
DateCliff& DateCliff::loadDate(const int&year, const int&month, const int& day)
{
    createdOn.year = year;
    createdOn.month = month;
    createdOn.day = day;
    // TODO: insert return statement here
    return(*this);
}
//Prompts Date
DateCliff& DateCliff::loadDate(void)
{
    loadYear();
    loadMonth();
    loadDay();
    // TODO: insert return statement here
    return(*this);
}
//Prompts Time
DateCliff& DateCliff::loadTime(void)
{
    createdOn.latestTime.loadTime();
    // TODO: insert return statement here
    return (*this);
}
//Loads  Time
DateCliff& DateCliff::loadTime(const int&hour, const int&min, const int&sec)
{
    createdOn.latestTime.loadTime(hour, min, sec);
    // TODO: insert return statement here
    return (*this);
}
//Sets day body *FINALIZED*

//Loads date and time
DateCliff& DateCliff::loadDateAndTime(const int&year, const int&month, const int&day, const int&hour, const int&min, const int&sec)
{
    loadDate(year, month, day);
    loadTime(hour, month, day);
    // TODO: insert return statement here
    return(*this);
}

DateCliff& DateCliff::loadDateAndTime(void)
{
    loadDate();
    loadTime();
    // TODO: insert return statement here
    return(*this);
}

//Sets time

int DateCliff::getYear(void) const
{

    return createdOn.year;
}

int DateCliff::getMonth(void) const
{

    return createdOn.month;
}

int DateCliff::getDay(void) const
{

    return createdOn.day;
}

//Sets time automatically
DateCliff& DateCliff::setDateAndTime(void)//Sets date and time without args *FINALIZED*
{
    int UTCOffsetSec = IR_SEC_OFFSET;//Set the UTC offset
    int startingYear = STYEAR;//Set the starting year
    time_t secsTillNow;//Define var for  the raw seconds since the starting year from system
    time(&secsTillNow);//Get and set the raw seconds since the starting year from system
    setDateAndTime(secsTillNow, startingYear, IR_SEC_OFFSET);//Set Date and Time
    // TODO: insert return statement here
    return (*this);
}//Sets date and time without args *FINALIZED*

DateCliff& DateCliff::setDateAndTime(time_t& totalSecs, int&startingYear, const int&utcOffset)//Sets the date and time with arguments by getting a totalsec, a starting year and UTC Offset in seconds*FINALIZED*
{
    totalSecs += utcOffset;//Set total secs based on utc region
    States yearState = States::NORMAL;
    createdOn.year = yearCal(totalSecs, startingYear, yearState);
    createdOn.month = monthCal(totalSecs, yearState);
    createdOn.day = dayCal(totalSecs);
    setTime((this->createdOn.latestTime), totalSecs);
    return (*this);
}//Sets the date and time with arguments by getting a totalsec, a starting year and UTC Offset in seconds*FINALIZED*
//Checks whether there is leapyear
States DateCliff::isLeapyear(const int& year, States& state)//Cheks whether a year is leap year or not by taking the year and state variable to alter  *FINALIZED*
{
    if (((LEAPYEARCONDITION1(year)) && (LEAPYEARCONDITION2(year))) || (LEAPYEARCONDITION3(year)))//if
    {
        state = EXCEPTIONAL;
        return state;
    }

    else {
        state = NORMAL;
        return state;

    }


}//Cheks whether a year is leap year or not by taking the year and state variable to alter  *FINALIZED*
//Calculates year
int DateCliff::yearCal(time_t& p_totalSec, int& p_year, States& state)//takes raw total secs the starting year and state variable to calculate the number of years *FINALIZED*

{//Start of yearCal body 
    int yearSec = NYEARSEC;

    do//Likely is bug
    {//beginning of do body
        if (isLeapyear(p_year, state))//If the year was leap year
        {
            yearSec = LEAPYEARSEC;//Update seconds to that of a leap year's
            if ((p_totalSec / LEAPYEARSEC) > 0)//If we still had more than or equal to a leap year in time
            { 
                p_totalSec -= yearSec;//Subtract the leap year time from raw time
                ++p_year;//Increment the year
            }//End of still having leap years available condition 
            else //If we had less than a leap year of time
                return p_year;//Return the number of years saved
        }//end of First if body
        else//If year was normal
        {
            yearSec = NYEARSEC;//Update the yearsec to that of a normal year's
            if ((p_totalSec / NYEARSEC) > 0)//If we still had more than or equal to a  year in time
            {
                p_totalSec -= yearSec;//Subtract the year time from raw time
                ++p_year;//Increment the year
            }//End of still having leap years available condition 
            else //if nomore normal years could be brought out 
                return p_year;//Return the number of years saved
        }


    } while ((p_totalSec / NYEARSEC) > 0);//likely to cause bug and end of do while loop
    return p_year;
}//takes raw total secs the starting year and state variable to calculate the number of years *FINALIZED*
//Calculates month
Months DateCliff::monthCal(time_t& totalSec, States& status)//Calculate the number of months based on totalSecs left within a year range and using status of current year *FINALIZED*
{
    Months month = Months::JANUARY;//Start from January
    if (totalSec < JANSEC)//If the secs were in the range of JANURY
    {
        month = Months::JANUARY;//Set month to January

    }
    else//If other than Januray
    {
        if (totalSec < (FEBSEC + (DAYSEC * status)))//Range check for next month and same for the other ones
        {
            month = Months::FEBRUARY;
            totalSec -= JANSEC;
        }

        else {
            if (totalSec < (MARCHSEC + (DAYSEC * status)))
            {
                month = Months::MARCH;
                totalSec -= FEBSEC + (DAYSEC * status);
            }

            else {
                if (totalSec < (APRILSEC + (DAYSEC * status)))
                {
                    month = Months::APRIL;
                    totalSec -= MARCHSEC + (DAYSEC * status);
                }
                else {
                    if (totalSec < (MAYSEC + (DAYSEC * status)))
                    {
                        month = Months::MAY;
                        totalSec -= APRILSEC + (DAYSEC * status);
                    }
                    else {
                        if (totalSec < (JUNESEC + (DAYSEC * status)))
                        {
                            month = Months::JUNE;
                            totalSec -= MAYSEC + (DAYSEC * status);
                        }
                        else {
                            if (totalSec < (JULYSEC + (DAYSEC * status)))
                            {
                                month = Months::JULY;
                                totalSec -= JUNESEC + (DAYSEC * status);

                            }
                            else
                            {
                                if (totalSec < (AUGUSTSEC + (DAYSEC * status)))
                                {
                                    month = Months::AUGUST;
                                    totalSec -= JULYSEC + (DAYSEC * status);
                                }
                                else
                                {
                                    if (totalSec < (SEPTEMBERSEC + (DAYSEC * status)))
                                    {
                                        month = Months::SEPTEMBER;
                                        totalSec -= AUGUSTSEC + (DAYSEC * status);

                                    }
                                    else
                                    {
                                        if (totalSec < (OCTOBERSEC + (DAYSEC * status)))
                                        {
                                            month = Months::OCTOBER;
                                            totalSec -= SEPTEMBERSEC + (DAYSEC * status);

                                        }
                                        else
                                        {
                                            if (totalSec < (NOVEMBERSEC + (DAYSEC * status)))
                                            {
                                                month = Months::NOVEMBER;
                                                totalSec -= OCTOBERSEC + (DAYSEC * status);

                                            }
                                            else
                                            {
                                                if (totalSec < (DECEMBERSEC + (DAYSEC * status)))
                                                {
                                                    month = Months::DECEMBER;
                                                    totalSec -= NOVEMBERSEC + (DAYSEC * status);

                                                }
                                                else
                                                {
                                                    COUT << "PARADOX! YEAR WASN't calculated right";
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }

    }
    return month;//Return month
}//Calculate the number of months based on totalSecs left within a year range and using status of current year *FINALIZED*
//Calculates day
int DateCliff::dayCal(time_t& totalSec)//Calculate days based on Rawsecs within month range *FINALIZED*

{
    int i;//used to repreasant the number of days already past
    //check leap year
    for (i = 1; (totalSec / DAYSEC) > 0; i++) {
        totalSec -= DAYSEC;
        //  days = i;
    }
    return i+1;//Add 1 to the number of already past days to get the current day
}//Calculate days based on Rawsecs within month range *FINALIZED*
//Get accessors
int DateCliff::getHour(void) const
{
 
    return createdOn.latestTime.getHour();
}

int DateCliff::getMin(void) const
{
    
    return createdOn.latestTime.getMin();
}

int DateCliff::getSec(void) const
{
    
    return createdOn.latestTime.getSec();
}

void DateCliff::printTime(void) const
{
    COUT << getHour() << ':' << getMin() << ':' << getSec() << NL;
}

void DateCliff::printDate(void) const
{
    COUT << getYear() << '-' << getMonth() << '-' <<getDay() << NL;
}
//*FINALIZED*

