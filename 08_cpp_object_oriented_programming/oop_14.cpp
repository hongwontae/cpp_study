#include <iostream>

class Test_5 {
public:
    enum class Grade {
        A,
        B,
        C,
        F
    };
};

int oop_test_14() {
    Test_5::Grade grade = Test_5::Grade::A;


    return 0;
}