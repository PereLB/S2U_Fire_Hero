#pragma once
#include "Object.h"

class Arbre : public Object
{
public:
	Arbre();
	~Arbre();

	Arbre(int posX, int posY, int maxFrames);

	void spawn();
private:

};