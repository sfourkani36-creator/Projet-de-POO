#pragma once
#include"Payment.h"
class Atdelivery : public Payment
{
private:
	string adresse;
	string name;
	int cellNumber;
public:
	Atdelivery();
	~Atdelivery()=default;
};

