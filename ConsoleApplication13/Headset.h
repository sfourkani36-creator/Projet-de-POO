#pragma once
#include "Accesories.h"
class Headset :public Accesories
{
private:
	string sound_type;
public:
	Headset(string& n, float p, int q, string t, string type);
	void info() const override;
	void infoInterface() const override;
	Product* clone() override;
	~Headset() = default;
};

