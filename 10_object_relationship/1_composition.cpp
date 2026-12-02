#include <iostream>
#include "monster.h"
#include "monster_position.h"

using namespace std;


int composition_test(void) {

	Monster mon1("Sanson", MonsterPosition(0, 0));

	cout << mon1 << endl;

	{
		mon1.moveTo(MonsterPosition(1,1));
		cout << mon1 << endl;
	}



	return 0;
}