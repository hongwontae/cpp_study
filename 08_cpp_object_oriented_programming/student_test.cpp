
#include "student.h"

Student_Test& Student_Test::add_age(int age) {
    this->age += age;
    return *this;
};

Student_Test::Student_Test(std::string n, int a)
    : name(n), age(a) {
};

void Student_Test :: print() {
    std::cout << this->name << " " << this->age << '\n';
}

void Student_Test::print_2() {
    std::cout << name << " " << age << std::endl;
}