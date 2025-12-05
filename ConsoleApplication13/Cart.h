#pragma once

#include "Desktop.h"
#include "BankCard.h"
#include "Client.h"
#include "Headset.h"
#include "Mice.h"
#include "Keyboard.h"
#include "Laptop.h"
class Cart
{
private:
	Product** o;
	int product_count;
	float sum;
	int index;
public:
	Cart();
	void ajouter(Product* q);
	Cart(const Cart& c);
	void afficher() const;
	void retirer();
	void productupdate();
	float& get() { return sum; }
	~Cart();
};

