#pragma once
#include "Inventory.h"
#include <vector>

// Class to search for products in inventory
class SearchInventory
{
private:
	Inventory& inventory; // Inventory data

public:
	SearchInventory(Inventory& inventory); // Constructor

	void perform(); // For search menu
	void idSearch(); // For search using id
	void categorySearch(); // For search using category
	void nameSearch(); // For search using name
	void showAll(); // Show all products in inventory

};

