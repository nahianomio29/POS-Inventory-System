#pragma once
#include "POS.h"
#include "Inventory.h"

// Class to manage the cart for sale
class SellProducts
{
private:
	Inventory& inventory; // Inventory data
	POS pos; // POS class used for transactions

public:
	SellProducts(Inventory& inventory); // Constructor
	void perform(); // Sale process
};
