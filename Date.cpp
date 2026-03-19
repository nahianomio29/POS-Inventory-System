#include "Date.h"
#include <ctime>
#include <string>

using namespace std;

Date::Date(int m, int y)
{
	month = m;
	year = y;
}

string Date::toString() const
{
	string result;
	if (month < 10)
	{
		result += "0"; //Add 0 for single digit month
	}
	result += to_string(month) + "-" + to_string(year);

	return result;
}
// Check if the date input is valid
bool Date::isValid() const
{
	return month >= 1 && month <= 12 && year >= 0;
}

bool Date::isExpired() const
{
	time_t now = time(nullptr); // Current time
	tm localtimeStruct;
	tm* localTime = &localtimeStruct;

	//Local time
	localtime_s(localTime, &now); 

	int currentYear = localTime->tm_year + 1900;
	int currentMonth = localTime->tm_mon + 1;

	return isExpired(currentMonth, currentYear);
}

bool Date::isExpired(int currentMonth, int currentYear) const
{
	if(year < currentYear) // Expired before current year
	{
		return true;
	}
	if (year == currentYear && month < currentMonth) // Expired before current month
	{
		return true;
	}
	return false; // Not expired
}

void Date::setMonth(int m)
{
	month = m;
}

int Date::getMonth() const
{
	return month;
}

void Date::setYear(int y)
{
	year = y;
}

int Date::getYear() const
{
	return year;
}
