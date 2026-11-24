#include <iostream>

class SSS {
private:
    int* score;

public:
    SSS()
        : score{ new int{ 100 } }
    {
        std::cout << "Constructor call\n";
    }

    ~SSS() {
        delete score;
        std::cout << "Destructor call\n";
    }
};

int oop_test_5() {
    SSS sts;

    return 0;
}