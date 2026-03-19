#include "SellProducts.h"
#include <iostream>
#include <string>

SellProducts::SellProducts(Inventory& inventory)
	: inventory(inventory), pos(inventory)
{
}
// Sale menu
void SellProducts::perform()
{
	int c;
	string productID;

	do
	{
		cout << "\nSALE MENU\n" << endl;
		cout << "1. Add product to cart" << endl;
		cout << "2. View Cart" << endl;
		cout << "3. Complete Sale" << endl;
		cout << "4. Cancel Sale" << endl;
		cout << "5. Back to Main Menu" << endl;
		cout << "Enter choice: ";
		cin >> c;
		cin.ignore();

		switch (c)
		{
		case 1:
			cout << "\nEnter product ID: "; // Get user input of ID to add the product to cart
			cin >> productID;
			if (!pos.addItemToSell(productID)) // Check if the product exists
			{
				cout << "No product found" << endl << endl;
			}
			else
			{
				cout << "Item added to cart" << endl << endl;
			}
			break;

		case 2:
			pos.displayCurrentS();
			break;
		case 3:
			pos.completeS();
			break;
		case 4:
			pos.cancelledS();
			break;
		case 5:
			break;
		default:
			cout << "Invalid selection, try again" << endl;
			break;
		}
	} while (c != 5);
}
