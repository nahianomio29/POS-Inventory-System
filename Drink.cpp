#include "Drink.h"
#include <iomanip>

Drink::Drink() : Product(), alcohol(false)
{
}

Drink::Drink(const string& id, const string& category, const string& name, const Date& expDate, double basePrice, bool alcohol)
	: Product(id, category, name, expDate, basePrice), alcohol(alcohol)
{
}
// Set if the drink contains alcohol
void Drink::setAlcohol(bool alcohol)
{
	this->alcohol = alcohol;
}
// Return true is drink contains alcohol
bool Drink::isAlcohol() const
{
	return alcohol;
}
// Calculate final price by adding tax and bottle deposit
double Drink::price() const
{
	double finalPrice = getBasePrice();
	double tax = 0.0;
	double bottleDeposit = 0.0;

	if (alcohol)
	{
		tax = finalPrice * 0.06; // If it is alcohol, add 6% tax
		bottleDeposit = 0.10; // Add $.10 bottle deposit
	}
	else if (getCategory() == "Soda")
	{
		bottleDeposit = 0.10; // No tax if soda, but bottle deposit applied
	}
	finalPrice += tax + bottleDeposit;  

	return finalPrice;
}
string Drink::getType() const
{
	return "Drink"; // Return product type
}
// Display output
void Drink::displayInput() const
{
	Product::displayInput();

	cout << "Alcohol: " << (alcohol ? "Yes" : "No") << endl;

	double basePrice = getBasePrice();
	double tax = 0.00;
	double bottleDeposit = 0.00;


	if (alcohol)
	{
		tax = basePrice * 0.06;
		bottleDeposit = 0.10;
	}
	else
	{
		bottleDeposit = 0.10;
	}
	double finalPrice = basePrice + tax + bottleDeposit;

	cout << fixed << setprecision(2);
	if (alcohol)
	{
		cout << "Alcohol Tax (6%): $" << tax << endl;
	}
	cout << "Bottle Deposit: $" << bottleDeposit << endl;
	cout << "Total Price: $" << finalPrice << endl;

}
