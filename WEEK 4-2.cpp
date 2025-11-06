#include <iostream>
using namespace std;

// Class Template for Addition
template <typename T1, typename T2>
class Adder {
private:
    T1 a;
    T2 b;

public:
    Adder(T1 x, T2 y) {
        a = x;
        b = y;
    }

    auto add() {
        return a + b;
    }
};

int main() {
    // int + int
    Adder<int, int> obj1(20, 40);
    cout << "Addition of int + int = " << obj1.add() << endl;

    // int + float
    Adder<int, float> obj2(7, 2.6f);
    cout << "Addition of int + float = " << obj2.add() << endl;

    // double + double
    Adder<double, double> obj3(3.5, 4.2); // Fixed to double + double
    cout << "Addition of double + double = " << obj3.add() << endl;

    return 0;
}

