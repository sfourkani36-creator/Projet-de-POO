#pragma once
#include "Accesories.h"
class Mice : public Accesories
{
private:
	string sensor;
	int poling_rate;
public:
	Mice(string& n, float p, int q, string sens, int pol, string t);
	void info() const override;
	void infoInterface() const override;
	Product* clone() override;
	~Mice()=default;
};

