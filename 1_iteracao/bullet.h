#ifndef _BULLET_
#define _BULLET_
struct floatxy {
	int x;
	int y;
};

class bullet
{
	int x,y;
public:
	bullet(int,int);
	void move();
	floatxy get_position() const;
};

#endif

