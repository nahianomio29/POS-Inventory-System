#include "Inventory.h"
#include "Date.h"
#include "Food.h"
#include "Drink.h"
#include "Tobacco.h"
#include "lotteryTicket.h"
#include <fstream>
#include <sstream>
#include <iostream>
#include <iomanip>
#include <algorithm>

using namespace std;

// Add product by ID
void Inventory::addProduct(Product* product)
{
	products.push_back(product);
}
// Remove product by ID
bool Inventory::removeProduct(const string& id)
{
	for (int i = 0; i < products.size(); i++)
	{
		if (products[i]->getID() == id)
		{
			delete products[i];
			products.erase(products.begin() + i);
			return true;
		}
	}
	return false;
}
// Remove product using name
int Inventory::removeByName(const string& name)
{
	int count = 0;
	for (int i = 0; i < products.size(); i++)
	{
		if (products[i]->getName() == name)
		{
			delete products[i];
			products.erase(products.begin() + i);
			i--;
			count++;
		}
	} return count;
}
// Read from external file
bool Inventory::loadFromFile(const string& filename)
{
	ifstream file(filename);
	if (!file)
	{
		cout << "File doesn't exist" << endl;
		return false;
	}

	string line;
	getline(file, line); // Skip header in text file

	while (getline(file,line)) // Read starting from next line after skipping first
	{
		if (line.empty())
		{
			continue;
		}
		stringstream ss(line);
		string id, type, category, name, expDateStr;
		
		int month, year;
		double basePrice;

		getline(ss, id, ';');
		getline(ss, category, ';');
		getline(ss, type, ';');
		getline(ss, name, ';');
		getline(ss, expDateStr, ';');

		// Conversion of string date to date object
		istringstream dateStream(expDateStr);
		char dash;
		dateStream >> year >> dash >> month;
		Date expDate(month, year);

		ss >> basePrice;

		Product* product = nullptr;

		// specify type
		if (category == "Food")
		{
			bool organic = (type.find("Organic") != string::npos);
			bool isHot = (type.find("Hot") != string::npos);
			product = new Food (id, category, name, expDate, basePrice, organic, isHot);
		}
		else if (category == "Drink")
		{
			bool alcohol = (type == "Alcohol");
			product = new Drink(id, category, name, expDate, basePrice, alcohol);
		}
		else if (category == "Tobacco")
		{
			double specialTax = 0.10;
			product = new Tobacco(id, category, name, expDate, basePrice, specialTax);
		}
		else if (category == "Lottery")
		{
			double cityTax = 0.03;
			double countyTax = 0.06;
			product = new lotteryTicket(id, category, name, expDate, basePrice, cityTax, countyTax);
		}
		else
		{
			product = new Product(id, category, name, expDate, basePrice);
		}
		if (product)
		{
			products.push_back(product); // Add product to the inventory
		}
	}
	file.close();
	cout << products.size() << " products loaded from file." << endl;
	return true;
	
}
// Save to external file
bool Inventory::saveToFile(const string& filename)
{
	ofstream file(filename);
	if (!file)
	{
		cout << "No file found" << endl;
		return false;
	}
	// For loop to loop through the inventory 
	for (int i = 0; i < products.size(); i++)
	{
		Product* product = products[i]; // Point to current product
		// Input ID and category
		file << product->getID() << ";";
		file << product->getCategory() << ";";
		
		// Specify types
		string category;
		if (product->getCategory() == "Food")
		{
			if (product->getIsHot())
			{
				category = "Hot Food";
			}
			else if (product->isOrganic())
			{
				category = "Organic Food";
			}
			else {
				category = "Food";
			}
			
		}
		else if (product->getCategory() == "Drink")
		{
			
			category = product->isAlcohol() ? "Alcohol" : "Soda";
		}
		else
		{
			category = product->getCategory(); // If no specific type, fall under normal category
		}
		file << category << ";";
		file << product->getName() << ";";	
		file << product->getExpDate().getYear() << "-" << setfill('0') << setw(2) << product->getExpDate().getMonth() << ";";
		file << product->getBasePrice(); 


		file << endl;
		cout << product->getName() << " saved." << endl;
	}
	file.close();
	cout << products.size() << " products saved to file." << endl;	
	return true;
}
// Search product using ID
Product* Inventory::idSearch(const string& id)
{
	for (int i = 0; i < products.size(); i++)
	{
		if (products[i]->getID() == id)
		{
			return products[i];
		}
	}
	return nullptr;
}
// Search product using name
vector<Product*> Inventory::nameSearch(const string& name)
{
	vector<Product*> result;
	for (int i = 0; i < products.size(); i++)
	{
		if (products[i]->getName() == name)
		{
			result.push_back(products[i]);
		}
	}
	return result;
}
// Search product using category
vector<Product*> Inventory::categorySearch(const string& category)
{
	vector<Product*> result;
	for (int i = 0; i < products.size(); i++)
	{
		if (products[i]->getCategory() == category)
		{
			result.push_back(products[i]);
		}
	}
	return result;
}
// Display inventory
void Inventory::showAllProducts() const
{
	if (products.empty())
	{
		cout << "Inventory is empty" << endl << endl;
		return;
	}
	cout << "\nInventory List\n" << endl;
	// For loop to loop through whole inventory and show output
	for (int i = 0; i < products.size(); i++)
	{
		products[i]->displayInput();
		
		cout << endl;
	}
}
// Check if product ID already exists
bool Inventory::productExist(const string& id) const
{
	for (int i = 0; i < products.size(); i++)
	{
		if (products[i]->getID() == id)
		{
			return true;
		}
	}
	return false;
}

Inventory::Inventory()
{
}

Inventory::~Inventory()
{
	for (Product* product : products)
	{
		delete product;
	}
	products.clear();
}
