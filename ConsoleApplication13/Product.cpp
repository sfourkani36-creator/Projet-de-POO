#include"Product.h"

Product::Product(string& n, float p, int q) :name(n), price(p), quantity(q)
{
}
void Product::articlepris()
{
	if (this->quantity > 1)
		this->quantity--;
	else cout << "un ou plusieurs article sont en repture de stock" << endl;
}

float & Product::getter()
{
	return this->price;
}
