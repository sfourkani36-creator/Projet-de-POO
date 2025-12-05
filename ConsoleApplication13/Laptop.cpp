#include "Laptop.h"

Laptop::Laptop(string& n, float p, int q, string& c, string& g, int w, int r, int battery) :PC(n, p, q, c, g, w, r) ,battery(battery){}
void Laptop::info() const
{
	cout << "---------info du produit detaille---------" << endl;
	cout << "Nom : " << this->name << endl;
	cout << "Type : Laptop" << endl;
	cout << "CPU : " << this->cpu << endl;
	cout << "GPU : " << this->gpu << endl;
	cout << "Capiacite RAM : " << this->ram << " GB" << endl;
	cout << "Capiacite du battery : " << this->battery << " en Wh" << endl;
	cout << "Prix du l'unite : " << this->price << " dh" << endl;
	cout << "quantite du stock restante : " << this->quantity << endl;
	cout << "Duree de guarantie : " << this->warranty << " ans" << endl;
	cout << "------------------------------------------" << endl;
}

Product* Laptop::clone()
{
	return new Laptop(*this);
}

void Laptop::infoInterface() const
{
	cout << "------info du produit-------" << endl;
	cout << "Nom : " << this->name << endl;
	cout << "Type : Laptop" << endl;
	cout << "Prix du l'unite : " << this->price << " dh" << endl;
	cout << "----------------------------" << endl;
}
