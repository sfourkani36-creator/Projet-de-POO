#include "BankCard.h"

BankCard::BankCard(float s, int c, string n):solde(s),code(c),nom_porteur(n){}

bool BankCard::auth() const
{
	string n;
	int c;
	cout << "Merci de saisir vos informations de carte bancaire " << endl;
	cout << "Votre nom : " ;
	cin >> n;
	cout << endl;
	cout << "Votre code de la carte : ";
	cin >> c;
	cout << endl;
	if(c==this->code&&n==this->nom_porteur)
	return true;
	return false;
}

bool BankCard::payer(float amount)
{
	if (this->auth() && amount <= this->solde){
		this->solde -= amount;
	return true;
}
	else {
		cerr << "erreur des donnes ou bien solde insuffisant pour l'achat" << endl;
		return false;
	}
}
BankCard* BankCard::clone()
{
	return new BankCard(*this);
}
