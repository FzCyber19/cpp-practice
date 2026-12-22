#include <iostream>

// Integer division: jab dono taraf int hon, jawab bhi int hota hai —
// decimal hissa kat jata hai, round nahi hota.
int main() {
    int a = 7;
    int b = 2;

    std::cout << "7 / 2 = " << a / b << "   (int division, .5 kat gaya)\n";
    std::cout << "7 % 2 = " << a % b << "   (remainder / baqi)\n";

    double trap = a / b;  // pehle int division (3), phir double main gaya
    std::cout << "double trap = a / b  -> " << trap << "   (3.5 nahi!)\n";

    double sahi = static_cast<double>(a) / b;
    std::cout << "cast ke baad        -> " << sahi << "   (ab 3.5 hai)\n";
    return 0;
}
