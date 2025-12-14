#include <iostream>
#include "SG.h"

int main() {

    SignalGenerator gen;
    gen.input();
    gen.print();

    std::cout << "\n GENERAL TEMPLATE VERSION \n";
    Storage<int, double> s1(123, 4.56);
    s1.print();

    std::cout << "\nPARTIAL SPECIALIZATION: Storage<SignalGenerator, int>\n";
    Storage<SignalGenerator, int> s2(gen, 10);
    s2.print();

    std::cout << "\nFULL SPECIALIZATION: Storage<SignalGenerator, std::string>\n";
    Storage<SignalGenerator, std::string> s3(gen, "DDS Generator");
    s3.print();

    return 0;
}
