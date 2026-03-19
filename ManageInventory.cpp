#include "ManageInventory.h"
#include "Food.h"
#include "Drink.h"
#include "Tobacco.h"
#include "lotteryTicket.h"
#include <iostream>
#include <string>

using namespace std;

ManageInventory::ManageInventory(Inventory& inventory) 
	: inventory(inventory)
{
}
// Menu
void ManageInventory::perform()
{
	int c = 0;
	do
	{
		cout << "\nAdd/remove Items\n" << endl;
		cout << "1. Add to inventory" << endl;
		cout << "2. Remove from inventory" << endl;
		cout << "3. Back to Main Menu" << endl;
		cout << "4. Enter your selection: ";
		cin >> c;
		cin.ignore();

		switch(c)
		{
			case 1:
				addItem();
				break;
			case 2:
				removeItem();
				break;
			case 3:
				cout << "Returning to Main Menu" << endl;
				break;
			default:
				cout << "Invalid selection, try again." << endl;
				break;
		}
	} while (c != 3);
}
// Choose product to add
void ManageInventory::addItem()
{
	int c;
	do
	{
		cout << "\nAdd to Inventory" << endl;
		cout << "1. Add Food" << endl;
		cout << "2. Add Drink" << endl;
		cout << "3. Add Tobacco" << endl;
		cout << "4. Add Lottery Ticket" << endl;
		cout << "5. Back to Main Menu" << endl;
		cout << "Enter your selection: ";
		cin >> c;
		cin.ignore();

		switch (c)
		{
		case 1:
			addFood();
			break;
		case 2:
			addDrink();
			break;
		case 3:
			addTobacco();
			break;
		case 4:
			addLotteryTicket();
			break;
		case 5:
			return;
		default:
			cout << "Invalid selection. Try again." << endl;
		}
	} while (c != 5);
}
// Add food product from user input
void ManageInventory::addFood()
{
	string id, category, name;
	int month, year;
	double basePrice;
	bool organic, isHot;
	char c;

	cout << "\nEnter ID: ";
	cin >> id;
	if (inventory.productExist(id))
	{
		cout << id << " - Product already in system." << endl;
		return;
	}
	cin.ignore();

	category = "Food";

	cout << "Name: ";
	cin >> name;
	cout << "Expiry month: ";
	cin >> month;
	cout << "Expiry year: ";
	cin >> year;
	cout << "Price without tax: ";
	cin >> basePrice;
	// Depending on choice, product fall under specific type
	cout << "Organic? (y or n): "; 
	cin >> c;
	organic = (c == 'y' || c == 'Y');

	cout << "Is it hot? (y or n): ";
	cin >> c;
	isHot = (c == 'y' || c == 'Y');

	cin.ignore();

	Food* food = new Food(id, category, name, Date(month, year), basePrice, organic, isHot); 
	inventory.addProduct(food); // Add to inventory
	cout << "Food added - " << name << endl;
}
// Add drink product from user input
void ManageInventory::addDrink()
{
	string id, category, name;
	int month, year;
	double basePrice;
	bool alcohol;
	char c;

	cout << "\nEnter ID: ";
	cin >> id;
	if (inventory.productExist(id))
	{
		cout << "Product already in system." << endl;
		return;
	}
	category = "Drink";

	cout << "Name: ";
	cin >> name;
	cout << "Expiry month: ";
	cin >> month;
	cout << "Expiry year: ";
	cin >> year;
	cout << "Price without tax: ";
	cin >> basePrice;
	// Depending on choice, product fall under specific type
	cout << "Alcohol (y or n): ";
	cin >> c;
	alcohol = (c == 'y' || c == 'Y');
	cin.ignore();

	Drink* drink = new Drink(id, category, name, Date(month, year), basePrice, alcohol);
	inventory.addProduct(drink); // Add to inventory
	cout << "Drink added - " << name << endl;
}
// Add tobacco product from user input
void ManageInventory::addTobacco()
{
	string id, category, name;
	int month, year;
	double basePrice, tax;

	cout << "\nEnter ID: ";
	cin >> id;
	if (inventory.productExist(id))
	{
		cout << "Product already in system." << endl;
		return;
	}
	category = "Tobacco";
	cout << "Name: ";
	cin >> name;
	cout << "Expiry month: ";
	cin >> month;
	cout << "Expiry year: ";
	cin >> year;
	cout << "Price without tax: ";
	cin >> basePrice;
	cout << "Special tax: ";
	cin >> tax;
	cin.ignore();

	Tobacco* tobacco = new Tobacco(id, category, name, Date(month, year), basePrice, tax);
	inventory.addProduct(tobacco); // Add to inventory
	cout << "Tobacco added" << endl;
}
// Add lottery ticket from user input
void ManageInventory::addLotteryTicket()
{
	string id, category, name;
	int month, year;
	double basePrice, cityTax, countyTax;

	cout << "\nEnter ID: ";
	cin >> id;
	if (inventory.productExist(id))
	{
		cout << "Product already in system." << endl;
		return;
	}
	category = "Lottery";
	cout << "Name: ";
	cin >> name;
	cout << "Expiry month: ";
	cin >> month;
	cout << "Expiry year: ";
	cin >> year;
	cout << "Price without tax: ";
	cin >> basePrice;
	cin.ignore();

	lotteryTicket* lottery = new lotteryTicket(id, category, name, Date(month, year), basePrice, 0.03, 0.06);
	inventory.addProduct(lottery); // Add to inventory
	cout << "Lottery Ticket added" << endl;
}
// Remove product from inventory
void ManageInventory::removeItem()
{
	int c;
	do {
		cout << "\nRemove Item" << endl;
		cout << "1. Remove by ID" << endl;
		cout << "2. Remove by name" << endl;
		cout << "3. Show all products" << endl;
		cout << "4. Back to Main Menu" << endl;
		cout << "Enter choice: ";
		cin >> c;
		cout << endl;
		cin.ignore();

		switch (c)
		{
		case 1:
			removeByID();
			break;

		case 2:
			removeByName();
			break;

		case 3: 
			showBeforeRemove();
			break;

		case 4:
			return;

		default:
			cout << "Invalid selection, try again." << endl;
		}
	} while (c != 4);
}
// Remove product from inventory using ID
void ManageInventory::removeByID()
{
	string id;
	cout << "\nEnter product ID: ";
	cin >> id;

	if (inventory.removeProduct(id))
	{
		cout << id << " - Product removed." << endl;
	}
	else
	{
		cout << id << "Product not found" << endl;
	}
}
// Remove product from inventory using name
void ManageInventory::removeByName()
{
	string name;
	cout << "\nEnter product name: " << endl;
	cin >> name;

	int count = inventory.removeByName(name);
	if (count > 0)
	{
		cout << count << " product removed - " << name << endl;
	}
	else
	{
		cout << "No product found." << endl;
	}
}
// Display all product in inventory
void ManageInventory::showBeforeRemove()
{
	inventory.showAllProducts();
}
