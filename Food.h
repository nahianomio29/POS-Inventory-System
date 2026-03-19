#pragma once
#include <iostream>
#include <string>
#include "Date.h"
#include "Product.h"

using namespace std;

// Food class derived from Product class
class Food : public Product

{
private:
	bool organic; // If the food is organic
	bool isHot; // If the food is hot

public:
	//Constructor
	Food();
	Food(const string& id, const string& category, const string& name, const Date& expDate, double basePrice, bool organic, bool isHot);
	
	// Set and Get
	void setIsHot(bool hot);
	bool getIsHot() const override;

	bool isOrganic() const override;
	void setOrganic(bool organic);

	double price() const override; // Calculate final price after taxes
	string getType() const override; // Return product type
	void displayInput() const override;

};

