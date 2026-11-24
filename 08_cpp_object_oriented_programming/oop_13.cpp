#include <iostream>

class Outer {
private:
    int value = 100;

public:
    class Inner {
    public:
        void print(const Outer& obj) {
            std::cout << obj.value;
        }
    };
};

int oop_test_13() {
    Outer outer;
    Outer::Inner inner;

    inner.print(outer);

    return 0;
}