#include <iostream>

// Operator Challenge — pehle khud socho, phir program chala kar check karo.
//
//   a++  = Pehle Photo, Phir Change   (purani value use hoti hai)
//   ++a  = Pehle Change, Phir Photo   (nayi value use hoti hai)
//
// Sawal: neeche walay program ka output kya hoga?
// Apna jawab comment main likho, phir run karke milao.
// Note: har cheez alag line par likhi hai taake order saaf rahe —
// aik hi line main a++ aur a dono likhna confusing hota hai, aisi
// code asal projects main nahi likhte.

int main() {
    int a = 5;
    std::cout << a++ << "\n";  // tumhara jawab: ?
    std::cout << a << "\n";    // tumhara jawab: ?

    int b = 5;
    std::cout << ++b << "\n";  // tumhara jawab: ?
    std::cout << b << "\n";    // tumhara jawab: ?
    return 0;
}
