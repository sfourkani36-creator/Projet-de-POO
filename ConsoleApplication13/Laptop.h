#pragma once
#include "PC.h"
class Laptop :  public PC
{
private:
	int battery;
public:
	Laptop(string& n, float p, int q, string& c, string& g, int w, int r,int battery);
	void info() const override;
	Product * clone()override;
	void infoInterface()const override;
};

