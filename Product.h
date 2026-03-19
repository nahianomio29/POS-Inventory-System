#pragma once
#include <iostream>
#include "Date.h"

using namespace std;

// Base class for all other product classes
class Product
{
protected:
	string id;
	string category;
	string name;
	Date expDate;
	double basePrice;

public:
	// Set
	void setID(const string& i);
	void setCategory(const string& c);
	void setName(const string& n);
	void setExpDate(const Date& e);
	void setBasePrice(double bp);

	// Get
	string getID() const;
	string getCategory() const;
	string getName() const;
	Date getExpDate() const;
	double getBasePrice() const;

	// 
	virtual double price() const;
	virtual void displayInput() const;
	virtual string getType() const;

	// Check expiration
	bool isExpired() const;
	bool isExpired(const Date& currentDate) const;

	// For different types in product classes
	virtual bool getIsHot() const;
	virtual bool isOrganic() const;
	virtual bool isAlcohol() const;
	virtual void lotteryTax() const;

	// Destructor
	virtual ~Product()
	{}
	// Constructor
	Product();
	Product(string i, string c, string n, Date e, double bp);
};

