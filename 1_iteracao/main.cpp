#include"cannonUI.h"
#include "bulletUI.h"
#include<iostream>
#include<curses.h>
#include<thread>
#include<chrono>

using namespace std;

int main() {

	initscr(); // Initialize the curses library
	noecho(); // Don't echo user input to the screen
	cbreak(); // Disable line buffering
	keypad(stdscr, TRUE); // Enable special keys

	
	cannonUI l;
	std::list<bulletUI> shoots;
	int m = 0;
	chrono::milliseconds delay = 20ms;

	
	while (m!= 'e')
	{
		m = getch();
		l.move(m);
		l.shoot(m,&shoots);
		//detetar colisao
		clear();
		l.draw();//desenhar elementos
		for (bulletUI& b : shoots) {
			b.draw();
			b.move();
		}
		refresh();
		this_thread::sleep_for(delay);

	}
	endwin(); // End the curses library

}