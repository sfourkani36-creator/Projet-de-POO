#pragma once
#include "Accesories.h"
class Keyboard :   public Accesories
{
private:
	string Switch;
	int lifspan;
public:
	Keyboard(string& n, float p, int q, string t, string swi, int l);
	void info() const override;
	void infoInterface() const override;
	Product* clone() override;
	~Keyboard() = default;

};

