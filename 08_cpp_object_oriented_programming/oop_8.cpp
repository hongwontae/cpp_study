#include <iostream>

class Test_2 {
private:
    int age = 20;

public:
    friend void print(const Test_2& s);
};

void print(const Test_2& s) {
    std::cout << s.age;
}



int oop_test_9() {
    Test_2 a;
    print(a);

	return 0;
}