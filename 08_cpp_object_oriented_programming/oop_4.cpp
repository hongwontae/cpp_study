#include <iostream>
#include <string>

class Student {
private:
    std::string name;
    int age;

public:
    Student(std::string n, int a)
        : name{ n }, age{ a }
    {
        std::cout << "main constructor call\n";
    }

    Student()
        : Student{ "Unknown", 0 }
    {
        std::cout << "basic constructor call\n";
    }

    Student(std::string n)
        : Student{ n, 0 }
    {
        std::cout << "name constructor call\n";
    }
};


int oop_test3() {

    Student st;

    return 0;
}