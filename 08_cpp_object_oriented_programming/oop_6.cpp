#include <iostream>
#include <string>
#include "student.h";

int oop_test_6() {
    Student_Test a{ "Hong", 20 };
    Student_Test b{ "Kim", 25 };

    //a.print();
    //a.print_2();
    //b.print();
    //b.print_2();

    a.add_age(10).add_age(20).add_age(30);
    a.print_2();

    return 0;
}