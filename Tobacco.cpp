#include "Tobacco.h"

#include <iostream>
#include <iomanip>

// Initialize with tax value 0.00
Tobacco::Tobacco() : Product(), specialTax(0.00)
{
}

Tobacco::Tobacco(const string& id, const string& category, const string& name, const Date& expDate, double basePrice, double specialTax)
	: Product(id, category, name, expDate, basePrice), specialTax(specialTax)
{
}

void Tobacco::setSpecialTax(double specialTax)
{
	this->specialTax = specialTax;
}

double Tobacco::getSpecialTax() const
{
	return specialTax;
}
// Override base price and add taxes
double Tobacco::price() const
{
	double basePrice = getBasePrice();
	double taxAmount = basePrice * specialTax;
	return basePrice + taxAmount;
}

string Tobacco::getType() const
{
	return "Tobacco";
}
// Output information after adding taxes
void Tobacco::displayInput() const
{
	Product::displayInput();
}
