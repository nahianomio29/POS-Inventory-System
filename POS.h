#pragma once
#include "Inventory.h"
#include <string>

using namespace std;

// POS class to handle products from inventory for sale
struct sellItem
{
	string productID; // Product id
	string productName; // Product name
	double price; // Product price
};

class POS
{
private:
	Inventory& inventory; // Inventory class data
	vector<sellItem> currentS; // Product in current cart
	double totalS; // Price to all item in cart

public:
	POS(Inventory& inventory); // Constructor

	bool addItemToSell(const string& productID); // Add item to cart to sell
	double completeS(); // Complete a sale
	void cancelledS(); // Void sale

	void displayCurrentS() const; // Show current items in cart

};
