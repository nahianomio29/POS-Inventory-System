#include "Food.h"
#include <iomanip>

Food::Food() : Product()
{
	this->organic = false;
	this->isHot = false;
}

Food::Food(const string& id, const string& category, const string& name, const Date& expDate, double basePrice, bool organic, bool isHot)
	:Product(id, category, name, expDate, basePrice) , organic(organic), isHot(isHot)
{
}

void Food::setIsHot(bool hot)
{
	isHot = hot;
}

bool Food::getIsHot() const
{
	return isHot;
}

bool Food::isOrganic() const
{
	return organic;
}

void Food::setOrganic(bool organic)
{
	this->organic = organic;
}
// Calculate tax for specific food type 
double Food::price() const
{
	double basePrice = getBasePrice();
	double tax = 0.00;
	double organicFoodCharge = 0.00;

	if (isHot) // If food is hot, add 6% tax
	{
		tax = basePrice * 0.06; 
	}
	if (organic) // If food is organic, price is $2 higher than base price
	{
		organicFoodCharge = 2.00;
	}
	double finalPrice = basePrice + tax + organicFoodCharge;
	return finalPrice;
}

string Food::getType() const
{
	return "Food";
}

void Food::displayInput() const
{
	Product::displayInput(); 
	cout << "Organic: " << (organic ? "Yes" : "No") << endl; //Display if food is organic or not
	cout << "Hot: " << (isHot ? "Yes" : "No") << endl; //Display if food is hot or not

	double basePrice = getBasePrice();
	double tax = (isHot ? basePrice * 0.06 : 0.00);
	double organicCharge = (organic ? 2.00 : 0.00);
	double finalPrice = basePrice + tax + organicCharge;

	cout << fixed << setprecision(2);

	if (isHot)
	{
		cout << "Hot Food Tax (6%): $" << tax << endl;
	}
	cout << "Total Price: $" << finalPrice << endl;
}
