#include <iostream>

using namespace std;

class Something {

private:
	int m_i;
	double m_d;
	char m_c;

public:
	Something(int i, double d, char c)
		: m_i{ i }, m_d{ d }, m_c{ c }
	{
	}
	void print() {
		cout << m_i << m_d << m_c << endl;
	}


};


int oop_test_2() {

	Something something{10, 3.14, 'a'};

	something.print();

	return 0;
}