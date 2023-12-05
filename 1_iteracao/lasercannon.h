#ifndef _LASERCANNON_
#define _LASERCANNON_
#include "bullet.h"
#include "bulletUI.h"

#include <list>
#include<curses.h>

class lasercannon
{
	int x;
	const int y= LINES - 2;
	int w, h;
public:
	lasercannon();
	int move(int);
	void shoot(int , std::list<bullet*>& );
	bool isHitBy(const bullet&);
	floatxy get_position();
protected:
	virtual bullet *create();
};

#endif