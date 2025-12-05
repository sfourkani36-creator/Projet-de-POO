#pragma once
#include"Product.h"
class PC : public Product
{
protected:
	int warranty;
	string cpu;
	string gpu;
	int ram;
public:
	PC(string& n, float p, int q, string& c, string& g, int w, int r);
	virtual ~PC() = default;
};

