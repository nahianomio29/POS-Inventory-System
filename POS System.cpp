#include <iostream>
#include "Inventory.h"
#include "SearchInventory.h"
#include "Product.h"
#include "SellProducts.h"
#include "ManageInventory.h"

using namespace std;
// Function to display Main Menu
void mainMenu()
{
	// Color codes to change the default color in output
	const string Pink = "\033[95m";
	const string Yellow = "\033[93m";
	const string Red = "\033[91m";
	const string Green = "\033[92m";
	const string Reset = "\033[0m";
	// Main Menu
	cout << "\n" << Pink << "MAIN MENU" << Reset << "\n" << endl;
	cout << Yellow << "1. Search Inventory" << Reset << endl;
	cout << Yellow << "2. Sell Products" << Reset << endl;
	cout << Yellow << "3. Add new inventory" << Reset << endl;
	cout << Yellow << "4. Remove inventory" << Reset << endl;
	cout << Red << "5. Exit" << Reset << endl << endl;
	cout << Green << "Enter your selection: " << Reset;
}
int main()
{
	Inventory inventory; //Inventory loading and saving
	SearchInventory search(inventory); //Searching within inventory
	SellProducts sell(inventory); // Selling products in inventory
	ManageInventory manage(inventory); //Adding and removing of products

	if (!inventory.loadFromFile("Products.txt")) // Read from file "Products.txt"
	{
		cout << "No file found." << endl;
	}

	int c;
	do
	{
		mainMenu();
		cin >> c;
		cin.ignore();

		switch (c)
		{
		case 1: 
			search.perform();
			break;
		case 2:
			sell.perform();
			break;
		case 3: 
			manage.addItem();
			break;
		case 4:
			manage.removeItem();
			break;
		case 5:
			cout << "Exiting..." << endl;
			inventory.saveToFile("Products.txt"); //Save inventory to file, then exit
			break;
		default:
			cout << "Invalid selection, try again." << endl;
		}
	} while (c != 5);
	return 0;
}

