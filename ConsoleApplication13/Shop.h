#pragma once
#include"Cart.h" 
class Shop
{
private :
	Product*** P;
	Client & C;
	Cart  &e;
public:
	Shop(Product ***o,Client & r, Cart & q);
	void display() const;
	void displayCategory(int) const;
	void Detailldisplay(int i_index,int j_index) const;
	void addToCart(int i_index, int j_index);
	void SeeCart()const;
	void passCommand();
	~Shop();
};

