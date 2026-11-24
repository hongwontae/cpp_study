#include <iostream>

class Test_4 {
private:
    int age;

public:
    Test_4(int a) : age(a) {
        std::cout << "생성자 호출\n";
    }

    ~Test_4() {
        std::cout << "소멸자 호출\n";
    }
};


int oop_test_11() {




    return 0;
}