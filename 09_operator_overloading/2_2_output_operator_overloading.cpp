#include <iostream>

class Student {
private:
    int age;

public:
    Student(int age) : age(age) {}

    friend std::ostream& operator<<(std::ostream& out,
        const Student& s);
};

std::ostream& operator<<(std::ostream& out, const Student& s) {
    out << s.age;
    return out;
}

int ioo_2() {
    Student a{ 10 };
    Student b{ 20 };
    Student c{ 30 };

    std::cout << a << " " << b << " " << c;

    return 0;
}