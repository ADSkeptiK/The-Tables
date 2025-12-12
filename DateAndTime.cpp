#include "DateCliff.h"
#include "DateAndTimeTypeDefs.h"
#include "Typedefs.h"
#include "TimeCliff.h"




void setTime( TimeCliff&t,time_t&totalsec) {
    t.currentTime.hour = TimeCliff::hourCal(totalsec);
    t.currentTime.min = TimeCliff::minCal(totalsec);
    t.currentTime.sec = TimeCliff::secCal(totalsec);
}
//finalized
