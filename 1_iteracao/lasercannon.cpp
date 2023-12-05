#include "lasercannon.h"


lasercannon::lasercannon() {
	x = COLS/2;
}
int lasercannon::move(int m) {
	if (x >= COLS || x <= 0)
		return x;
	if (m == KEY_RIGHT) {
		x++;
	}
	else
		if (m == KEY_LEFT) {
			x--;
		}
	return x;
}

void lasercannon::shoot(int c, std::list<bullet*> &shoots ) {
	if (c == KEY_BACKSPACE) {
		bullet* s = create();
		shoots.push_back(s);
	}
}


bool lasercannon::isHitBy(const bullet &s) { 
	floatxy p = s.get_position();
	if ((p.y == (y+h/2)|| p.y == (y - h / 2)) && (p.x == (x+w/2)|| p.x == (x + w / 2)))
		return true;
	return false;
}

floatxy lasercannon::get_position()
{
	return { x,y };
}
