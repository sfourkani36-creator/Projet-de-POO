#pragma once
#include"BankCard.h"
using namespace std;
class Client
{
private:
   BankCard* m;
public:
	Client(float solde);
	Client(const Client& c);	
	void paye(float a);
	~Client();
};

