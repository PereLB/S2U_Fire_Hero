#pragma once
#include "Object.h"
#include <time.h>

class  Armadura : public Object{
public:
	 Armadura();
	~ Armadura();

	Armadura(int posX, int posY, int maxFrames);

	void spawn();

private:

};

