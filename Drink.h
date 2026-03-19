#pragma once
#include <string>
#include "Product.h"

// Drink class derived from Product class
using namespace std;

class Drink : public Product
{
private:

	bool alcohol; // If the drink is alcoholic

public:
	Drink();
	Drink(const string& id, const string& category, const string& name, const Date& expDate, double basePrice, bool alcohol);

	// Set and get for alcohol
	void setAlcohol(bool alcohol);
	bool isAlcohol() const;

	// Overrides base price
	double price() const override;

	string getType() const override; // Return product type
	void displayInput() const override; 
};

