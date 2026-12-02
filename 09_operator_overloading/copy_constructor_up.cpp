#include <iostream>
#include <cassert>

using namespace std;

class Fraction {
private :
	int m_numerator;
	int m_denominator;

public :
	Fraction(int num = 0, int den = 1)
		: m_numerator(num), m_denominator(den) {
		assert(den != 0);
	}

	Fraction(const Fraction& fraction)
		: m_numerator(fraction.m_numerator), m_denominator(fraction.m_denominator) {
		cout << "Copy constructor called" << endl;
	}

	 
};