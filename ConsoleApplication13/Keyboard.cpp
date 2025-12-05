#include "Keyboard.h"

Keyboard::Keyboard(string& n, float p, int q, string t, string swi, int l):Accesories(n,p,q,t),Switch(swi),lifspan(l){}

void Keyboard::info() const
{
	cout << "---------info du produit detaille---------" << endl;
	cout << "Nom : " << this->name << endl;
	cout << "type de produit: keyboard  " << endl;
	cout << "Type :"<< this->type << endl;
	cout << "Switch color : " << this->Switch << endl;
	cout << "Life span du switch: " << this->lifspan<< endl;
	cout << "Prix du l'unite : " << this->price << " dh" << endl;
	cout << "quantite du stock restante : " << this->quantity << endl;
	cout << "------------------------------------------" << endl;
}

void Keyboard::infoInterface() const
{
	cout << "-----------info du produit-----------" << endl;
	cout << "Nom : " << this->name << endl;
	cout << "Prix du l'unite : " << this->price << " dh" << endl;
	cout << "quantite du stock restante : " << this->quantity << endl;
	cout << "-------------------------------------" << endl;
}

Product* Keyboard::clone()
{
	return new Keyboard(*this);
}

