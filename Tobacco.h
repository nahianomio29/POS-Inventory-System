#pragma once
#include <string>
#include "Product.h"

using namespace std;
// Tobacco class derived from Product class
class Tobacco : public Product
{
private:
	double specialTax; // Special tax for tobacco products

public:

	// Constructor
	Tobacco();
	Tobacco(const string& id, const string& category, const string& name, const Date& expDate, double basePrice, double specialTax);

	// set and get
	void setSpecialTax(double specialTax);
	double getSpecialTax() const;

	double price() const override; // Calculate price including tax
	string getType() const override;
	void displayInput() const override;
};

