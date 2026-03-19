#pragma once
#include "Product.h"
#include <string>

using namespace std;

// Lottery class derived from Product class
class lotteryTicket : public Product
{
private:
	double cityTax = 0.03; // Specific tax, 3% city tax
	double countyTax = 0.06; // 6% county tax

public:
	
	// set and get
	void setCityTax(double tax);
	double getCityTax() const;
	void setCountyTax(double tax);
	double getCountyTax() const;

	// Calculate price by adding taxes
	double price() const override;
	string getType() const override;
	void displayInput() const override; // Show output after tax added

	// Constructors
	lotteryTicket();
	lotteryTicket(const string& id, const string& category, const string& name, const Date& expDate, double basePrice, double cityTax, double countyTax);
};

