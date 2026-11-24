#include <iostream>
#include <string>

class Test_4 {
public:
    struct Address {
        std::string city;
        int zipCode;
    };
};

int oop_test_12() {
    Test_4::Address addr{ "Seoul", 12345 };

    std::cout << addr.city << "\n";
    std::cout << addr.zipCode << "\n";

    return 0;
}