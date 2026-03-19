#include "lotteryTicket.h"
#include <iostream>

using namespace std;

// Default constructor
lotteryTicket::lotteryTicket() : Product()
{
	cityTax = 0.03; 
	countyTax = 0.06; 
}

lotteryTicket::lotteryTicket(const string& id, const string& category, const string& name, const Date& expDate, double basePrice, double cityTax, double countyTax)
	: Product(id, category, name, expDate, basePrice)
{
	this->cityTax = cityTax;
	this->countyTax = countyTax;
}

void lotteryTicket::setCityTax(double tax)
{
	cityTax = tax;
}

double lotteryTicket::getCityTax() const
{
	return cityTax;
}

void lotteryTicket::setCountyTax(double tax)
{
	countyTax = tax;
}

double lotteryTicket::getCountyTax() const
{
	return countyTax;
}
// Add tax to base price and return
double lotteryTicket::price() const
{
	double basePrice = getBasePrice();
	double taxAmount = basePrice * (cityTax + countyTax);
	return basePrice + taxAmount;
}

string lotteryTicket::getType() const
{
	return "LotteryTicket";
}

void lotteryTicket::displayInput() const
{
	Product::displayInput(); // Product class display function
}
