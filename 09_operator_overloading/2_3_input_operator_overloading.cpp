#include <iostream>

class Student {
public:
    int age = 0;
};

std::istream& operator>>(std::istream& in, Student& s) {
    in >> s.age;
    return in;
}

int ioo_3(void) {
    Student stu;

    std::cin >> stu;

    std::cout << stu.age;

    return 0;
}