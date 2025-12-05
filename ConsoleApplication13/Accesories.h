#pragma once
#include "Product.h"
class Accesories : public Product
{
protected:
	string type;
public:
	Accesories(string& n, float p, int q,string t);
	virtual ~Accesories() = default;
};

