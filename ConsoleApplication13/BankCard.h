#pragma once
#include <iostream>
using namespace std;
class BankCard 
{
private:
	float solde;
	int code;
	string nom_porteur;
public:
	BankCard(float s, int c, string n);
	bool auth() const;
	bool payer(float amount) ;
	BankCard * clone();
	~BankCard() = default;
};

