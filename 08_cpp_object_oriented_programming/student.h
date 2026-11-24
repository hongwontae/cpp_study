#pragma once
#include <iostream>

class Student_Test {
private:
    std::string name;
    int age;

public:
    Student_Test(std::string n, int a);
    Student_Test& add_age(int age);
    void print();
    void print_2();
};