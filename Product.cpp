#include "Product.h"
#include "Date.h"
#include <iostream>
#include <iomanip>

void Product::setID(const string& i)
{
	id = i;
}

void Product::setCategory(const string& c)
{
	category = c;
}

void Product::setName(const string& n)
{
	name = n;
}

void Product::setExpDate(const Date& e)
{
	expDate = e;
}

void Product::setBasePrice(double bp)
{
	basePrice = bp;
}

string Product::getID() const
{
	return id;
}

string Product::getCategory() const
{
	return category;
}

string Product::getName() const
{
	return name;
}

Date Product::getExpDate() const
{
	return expDate;
}

double Product::getBasePrice() const
{
	return basePrice;
}

double Product::price() const
{
	return basePrice;
}
// Show product details in the output
void Product::displayInput() const
{
	cout << "ID: " << id << endl;
	cout << "Category: " << category << endl;
	cout << "Name: " << name << endl;
	cout << "Expiration date: " << expDate.toString() << endl;
	cout << "Price: $" << fixed << setprecision(2) << basePrice << endl;
	cout << "Price with Tax: $" << fixed << setprecision(2) << price() << endl;
}

string Product::getType() const
{
	return "Product";
}

bool Product::isExpired() const
{
	return expDate.isExpired();
}
// Expiration date check using current date
bool Product::isExpired(const Date& currentDate) const
{
	return expDate.isExpired(currentDate.getMonth(), currentDate.getYear());
}

bool Product::getIsHot() const
{
	return false;
}

bool Product::isOrganic() const
{
	return false;
}

bool Product::isAlcohol() const
{
	return false;
}

void Product::lotteryTax() const
{
}
// Default values
Product::Product()
{
	id = "";
	category = "";
	name = "";
	expDate = Date();
	basePrice = 0.00;
}

Product::Product(string i, string c, string n, Date e, double bp)
{
	id = i;
	category = c;
	name = n;
	expDate = e;
	basePrice = bp;
}
