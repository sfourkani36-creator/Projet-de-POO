#pragma once
#include<iostream>
using namespace std;

class Product
{
protected:
	string name;
	float price;
	int quantity;
public:
	Product(string& n, float p, int q);
	virtual void info() const = 0;
	virtual Product* clone() = 0;
	virtual void infoInterface() const = 0;
	void articlepris();
	float& getter();
	virtual ~Product() = default;
};