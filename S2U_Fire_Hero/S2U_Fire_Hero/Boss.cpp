#include "Boss.h"

Boss::Boss() {

}

Boss::~Boss() {

}

Boss::Boss(int hp, int posX, int posY, int maxFrames) :Character(hp, posX, posY, SPRITE_BOSS, maxFrames) {

}

void Boss::spawn() {
}