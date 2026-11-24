#include <iostream>

class Test_1 {

private :
	static int age;

public :
	static void sta_set_age(int num) {
		age = num;
	}
	static int sta_get_age() {
		return age;
	}

};

int Test_1::age = 0;

int oop_test_8() {

	using namespace std;

	Test_1 test_1;
	Test_1 test_2;
	Test_1 test_3;

	test_1.sta_set_age(30);

	cout << test_1.sta_get_age() << endl;
	cout << test_2.sta_get_age() << endl;
	cout << test_3.sta_get_age() << endl;

	return 0;
}