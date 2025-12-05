#pragma once
#include<iostream>
using namespace std;
class Payment
{
public:
	virtual bool auth() const { return true; }
	virtual void payer(float amount) {};
};

