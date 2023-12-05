#pragma once
#include "bullet.h"
#include <curses.h>

class bulletUI:public bullet
{
public:
	void draw() {
		floatxy p = get_position();
		::move(p.y, p.x);//usamos :: para dizermos ao compilador que a funcao move que queremos usar nao pertence a classe lasercannon mas sim ao scope global
		addch('X');
	}
};

