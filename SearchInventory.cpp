#include <iostream>
#include <string>
#include <vector>
#include "SearchInventory.h"

using namespace std;

SearchInventory::SearchInventory(Inventory& inventory)
	: inventory(inventory)
{
}
// Search menu
void SearchInventory::perform()
{
	int c;
	do
	{
		cout << "\nSEARCH MENU\n" << endl;
		cout << "1. Search using ID" << endl;
		cout << "2. Search using Name" << endl;
		cout << "3. Search using category" << endl;
		cout << "4. Show all products" << endl;
		cout << "5. Back to Main Menu" << endl;
		cout << "Enter your selection: ";
		cin >> c;
		cin.ignore();

		switch (c)
		{
		case 1:
			idSearch();
			break;
		case 2:
			nameSearch();
			break;
		case 3:
			categorySearch();
			break;
		case 4:
			showAll();
			break;
		case 5:
			break;
		default:
			cout << "Invalid selection, try again" << endl << endl;
			break;
		}
	} while (c != 5);
}
// Search for product using ID
void SearchInventory::idSearch()
{
	string id;
	cout << "Enter product ID: ";
	cin >> id;
	cout << endl;
	Product* result = inventory.idSearch(id);

	if (result)
	{
		result->displayInput(); // Display result if found
	}
	else
	{
		cout << "No item matches the ID " << id << endl << endl;
	}
}
// Search for product using category
void SearchInventory::categorySearch()
{
	string category;
	cout << "Enter product category: ";
	cin >> category;
	cout << endl;
	vector<Product*> result = inventory.categorySearch(category);

	if (result.empty())
	{
		cout << "No item found in the category" << endl;
	}
	else
	{
		for (int i = 0; i < result.size(); i++)
		{
			result[i]->displayInput(); // Display all products under the category
			cout << endl;
		}
	}
}
// Search for product using name
void SearchInventory::nameSearch()
{
	string name;
	cout << "Enter product name: ";
	cin >> name;
	cout << endl;
	vector<Product*> result = inventory.nameSearch(name);

	if (result.empty())
	{
		cout << "No item matches the name " << name << endl;
	}
	cout << name << endl;
	for (int i = 0; i < result.size(); i++)
	{
		result[i]->displayInput(); // Display all products with the same name
		cout << endl;
	}
}

void SearchInventory::showAll()
{
	inventory.showAllProducts();
}
