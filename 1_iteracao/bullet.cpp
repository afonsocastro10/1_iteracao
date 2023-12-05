#include "bullet.h"

bullet::bullet(int x, int y) {
	this->x = x;
	this->y = y;
}

void bullet::move()
{
	y++;
}

floatxy bullet::get_position() const {
	return { x,y };
}
