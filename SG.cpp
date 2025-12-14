#include "SG.h"
#include <iostream>

SignalGenerator::SignalGenerator()
    : signalType("none"), maxFrequency(0), hasModulation(false) {
}

SignalGenerator::SignalGenerator(const std::string& type, double freq, bool mod)
    : signalType(type), maxFrequency(freq), hasModulation(mod) {
}

void SignalGenerator::input() {
    std::cout << "Enter signal type: ";
    std::getline(std::cin >> std::ws, signalType);

    std::cout << "Enter max frequency (Hz): ";
    std::cin >> maxFrequency;

    std::cout << "Has modulation (1 - yes, 0 - no): ";
    std::cin >> hasModulation;
}

void SignalGenerator::print() const {
    std::cout << "Signal type: " << signalType
        << ", Max frequency: " << maxFrequency << " Hz"
        << ", Modulation: " << (hasModulation ? "Yes" : "No") << "\n";
}
