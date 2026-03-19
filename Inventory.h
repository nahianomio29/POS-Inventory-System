#pragma once
#include "Product.h"
#include <string>
#include <vector>

using namespace std;

// Inventory class to store products
class Inventory
{
private:
	vector<Product*> products;

public:
	void addProduct(Product* product); // Add new product to inventory
	bool removeProduct(const string& id); // Remove product using ID
	int removeByName(const string& name); // Remove product using name
	bool productExist(const string& id) const; // Check if the product already exists

	bool loadFromFile(const string& filename); // Read from a text fie
	bool saveToFile(const string& filename); // Save to the text file

	Product* idSearch(const string& id); // Search product using ID
	vector<Product*> nameSearch(const string& name); // Search product using name
	vector<Product*> categorySearch(const string& category); // Search product using category

	void showAllProducts() const; // Display all products
	
	//Constructor
	Inventory();
	~Inventory(); // Destructor

};

