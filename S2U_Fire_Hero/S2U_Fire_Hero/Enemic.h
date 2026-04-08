#pragma once
#include "Character.h"

class Enemic: public Character
{
	public:
		Enemic();
		~Enemic();

		Enemic(int hp, int posX, int posY, int maxFrames);

		void spawn();

	private:

};

