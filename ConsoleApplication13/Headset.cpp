#include "Headset.h"

Headset::Headset(string& n, float p, int q, string t, string type) :Accesories(n, p, q, t), sound_type(type){}

void Headset::info() const
{
	cout << "------------info du produit detaille------------------" << endl;
	cout << "Nom : " << this->name << endl;
	cout << "Type :" << this->type << endl;
	cout << "Sound tyoe : " << this->sound_type<< endl;
	cout << "Prix du l'unite : " << this->price << " dh" << endl;
	cout << "quantite du stock restante : " << this->quantity << endl;
	cout << "------------------------------------------------------" << endl;	
}


void Headset::infoInterface() const
{
	cout << "----------info du produit detaille--------" << endl;
	cout << "Nom : " << this->name << endl;
	cout << "Prix du l'unite : " << this->price << " dh" << endl;
	cout << "quantite du stock restante : " << this->quantity << endl;
    cout << "------------------------------------------" << endl;
}

Product* Headset::clone()
{
	return new Headset(*this);
}

