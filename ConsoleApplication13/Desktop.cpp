#include "Desktop.h"

Desktop::Desktop(string& n, float p, int q, string& c, string& g, int w, int r):PC(n,p,q,c,g,w,r){}

void Desktop::info() const
{
	cout << "----------info du produit detaill----------"<<endl;
	cout << "Nom : " << this->name<<endl;
	cout << "Type : Desktop pre_built" << endl;
	cout << "CPU : " << this->cpu << endl;
	cout << "GPU : " << this->gpu << endl;
	cout << "Capiacite RAM : " << this->ram <<" GB" << endl;
	cout << "Prix du l'unite : " << this->price <<" dh"<< endl;
	cout << "quantite du stock restante : " << this->quantity << endl;
	cout << "Duree de guarantie : " << this->warranty <<" ans" << endl;
	cout << "------------------------------------------"<<endl;

}

void Desktop::infoInterface() const
{
	cout << "----------info du produit----------" << endl;
	cout << "Nom : " << this->name << endl;
	cout << "Type : Desktop pre_built" << endl;
	cout << "Prix du l'unite : " << this->price <<" dh" << endl;
	cout << "-----------------------------------" << endl;
}




