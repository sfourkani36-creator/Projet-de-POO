#pragma once
#include "PC.h"
class Desktop : public PC
{
public:
	Desktop(string& n, float p, int q, string& c, string& g, int w, int r);
	void info() const override;
	void infoInterface()const override;
	Product* clone()override { return new Desktop(*this); }
	~Desktop()override = default;
};

