#include "Cart.h"

Cart::Cart()
{
	this->o = new Product * [15] ;
	index = 0;
	this->product_count = 0;
	for (int i = 0 ; i < 15; i++)
		this->o[i] = nullptr;
	sum = 0;
}


void Cart::ajouter(Product* q)
{
	if (product_count < 15)
	{
		this->o[product_count] = q;
		cout << "Ajout reussit" << endl;
		this->sum += this->o[product_count]->getter();
		product_count++;

	}
	else cout << "panier est remplit deja" << endl;

}
Cart::Cart(const Cart& c) : product_count(c.product_count), sum(c.sum), index(c.index) {
	o = new Product * [15]; // same capacity
	for (int i = 0; i < product_count; i++) {
		o[i] = c.o[i]->clone(); // polymorphic deep copy
	}
}
void Cart::afficher() const
{
	if (product_count == 0)
		cout << "=======panier est vide=======" << endl;
	else
	{
		cout << "------------votre panier------------"<<endl;
		for (int i = 0; i < product_count; i++)
		{
			cout << "-------produit numero " << i + 1 << " -------" << endl;
			this->o[i]->infoInterface();
			
		}
		cout << "----montant total a payer: " << this->sum << " dh---" << endl;
			
	}
}

void Cart::retirer()
{
	if (product_count == 0)
		cout << "=======panier est vide========" << endl;
	else
	{
		int index;
		cout <<"=======entrer l'index du produit a retirer (1-" << product_count << "): ========";
		cin >> index;
		if (index < 1 || index > product_count)
			cout << "index invalide" << endl;
		else
		{
			this->sum -= this->o[index - 1]->getter();
			for (int i = index - 1; i < product_count - 1; i++)
			{
				this->o[i] = this->o[i + 1];
			}
			this->o[product_count - 1] = nullptr;
			product_count--;
			cout << "=====produit retire avec succes=======" << endl;
		}
	}
}

void Cart::productupdate()
{
	for(int i=0;i<product_count;i++)
	{
		this->o[i]->articlepris();
	}
}


Cart::~Cart()
{
	for (int i = 0; i < product_count; i++)
		delete o[i];
	delete[] o;

}
