#pragma once

#include <string>
using namespace std;

// Date class to handle expiry date

class Date
{
private:
	int month;
	int year;

public:
	string toString() const; // Date conversion to string
	bool isValid() const;
	bool isExpired() const;

	// Check if the date is expired
	bool isExpired(int currentMonth, int currentYear) const;

	//Set & get
	void setMonth(int m);
	int getMonth() const;
	void setYear(int y);
	int getYear() const;

	Date(int m = 1, int y = 2025);

};
