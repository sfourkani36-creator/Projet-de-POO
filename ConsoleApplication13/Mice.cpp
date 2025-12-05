#include "Mice.h"

Mice::Mice(string& n, float p, int q, string sens, int pol, string t):Accesories(n,p,q,t),sensor(sens),poling_rate(pol){}

void Mice::info() const
{
	cout << "---------info du produit detaille--------" << endl;
	cout << "Nom : " << this->name << endl;
	cout << "Type : Mouse" << this->type << endl;
	cout << "Poling_rate : " << this->poling_rate <<" Hz" << endl;
	cout << "Sensor name : " << this->sensor << endl;
	cout << "Prix du l'unite : " << this->price << " dh" << endl;
	cout << "quantite du stock restante : " << this->quantity << endl;
}

void Mice::infoInterface() const
{
	cout << "---------info du produit---------" << endl;
	cout << "Nom : " << this->name << endl;
	cout << "Prix du l'unite : " << this->price << " dh" << endl;
	cout << "quantite du stock restante : " << this->quantity << endl;
}

Product* Mice::clone()
{
	return new Mice(*this);
}
