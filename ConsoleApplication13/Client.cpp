#include "Client.h"

Client::Client(float solde)
{
	this->m = new BankCard(solde, 123456, "Ahmed");
}

Client::Client(const Client& c)
{
	this->m = c.m->clone();
}



void Client::paye(float a)
{

	char q='a';
		while (q != 'q') {
			if (this->m->payer(a)) {
				cout << "merci pour acheter de nous site le commande va livre entre 24h et 48h" << endl;
				q = 'q';
			}
			else {
				cout << "informations errone taper q pour sortir " << endl;
				cin >> q;
			}
		}
}
	

Client::~Client()
{
	delete this->m;
	this->m = nullptr;
}

