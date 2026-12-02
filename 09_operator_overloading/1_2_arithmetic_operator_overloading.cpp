#include <iostream>

using namespace std;

class Cents {
private:
	int m_cents;

public:
	Cents(int cents = 0) { this->m_cents = cents; }
	int getCents() const { return m_cents; }
	int& getCents() { return m_cents; }

	Cents operator + (const Cents& c2) {
		return Cents(this->m_cents+ c2.m_cents);

	};

	//friend Cents operator + (const Cents& c1, const Cents& c2) {
	//	return Cents(c1.getCents() + c2.getCents());

	//};

};

int aoo_2(void) {

	Cents cents1(6);
	Cents cents2(8);

	cout << (cents1 + cents2 + 10).getCents() << endl;
	return 0;
}