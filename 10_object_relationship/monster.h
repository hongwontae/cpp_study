#pragma once
#include <string>
#include "monster_position.h"

class Monster {

private:
	std::string m_name;
	MonsterPosition m_location;

	//int m_x;
	//int m_y;

public:
	Monster(const std::string name_in, const MonsterPosition & pos_in)
		: m_name{ name_in }, m_location{pos_in}
	{
	}

	void moveTo(const MonsterPosition & pos_target) {
		m_location.setPosition(pos_target);
	}

	friend std::ostream& operator<<(std::ostream& out, const Monster& monster) {
		out << monster.m_name << " " << monster.m_location;

		return out;
	}

};
