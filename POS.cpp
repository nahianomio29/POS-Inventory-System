#include "POS.h"
#include <iostream>
#include <iomanip>

POS::POS(Inventory& inventory) 
	: inventory(inventory), totalS(0.00) // Initialize total sale amount with 0.00
{
}
// Add a product to sale
bool POS::addItemToSell(const string& productID)
{
	Product* product = inventory.idSearch(productID);
	// check if the product ID matches any product in inventory
	if (!product)
	{
		cout << "No product matches the ID " << productID << endl;
		return false;
	}
	// Check if the product is expired
	if (product->isExpired())
	{
		cout << product->getName() << " is expired, cannot sell." << endl;
		return false;
	}
	// create a cart and get ID, name and price
	sellItem item;
	item.productID = product->getID();
	item.productName = product->getName();
	item.price = product->price();

	// Add product to cart
	currentS.push_back(item);
	totalS += item.price; // Add the price to the total everytime a product is added
	return true; // True if successfully added
}
// Complete the sale
double POS::completeS()
{
	if (currentS.empty())
	{
		cout << "No products to sell" << endl;
		return 0.00;
	}
	// Display cart details
	cout << "\nSale Complete" << endl;
	cout << "Total: $" << fixed << setprecision(2) << totalS << endl;
	double total = totalS;
	currentS.clear();
	displayCurrentS();
	totalS = 0;
	
	return total;
}
// Void the sale and reset
void POS::cancelledS()
{
	currentS.clear();
	totalS = 0.00;
	cout << "Sale voided" << endl;
}
// Display each item in cart
void POS::displayCurrentS() const
{
	if (currentS.empty())
	{
		cout << "\nNo product in cart" << endl;
		return;
	}
	cout << "\nCurrent products in Cart" << endl;
	// Loop through the entire list to display
	for (int i = 0; i < currentS.size(); i++)
	{
		cout << currentS[i].productName << " $" << fixed << setprecision(2) << currentS[i].price << endl;
	}
	cout << "Total: $" << fixed << setprecision(2) << totalS << endl;
}
