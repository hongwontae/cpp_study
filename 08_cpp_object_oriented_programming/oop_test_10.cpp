#include <iostream>

class Test_3 {
private:
    int age = 20;
    int score = 100;

    friend class Teacher;
};

class Teacher {
public:
    void printStudent(const Test_3& s) {
        std::cout << s.age << "\n";
        std::cout << s.score << "\n";
    }
};

int oop_test_10() {
    Test_3 student;
    Teacher teacher;

    teacher.printStudent(student);

    return 0;
}