#pragma once
#include "Inventory.h"

class ManageInventory
{
private:
	Inventory& inventory; // Operate on inventory data

public:

	void perform(); // For add/remove menu

	// Add products
	void addItem();
	void addFood();
	void addDrink();
	void addTobacco();
	void addLotteryTicket();

	// Remove products
	void removeItem();
	void removeByID();
	void removeByName();
	void showBeforeRemove();

	// Constructor
	ManageInventory(Inventory& inventory);
};

