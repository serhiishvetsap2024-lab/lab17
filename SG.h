#ifndef SG_H
#define SG_H

#include <iostream>
#include <string>

class SignalGenerator {
private:
    std::string signalType;
    double maxFrequency;
    bool hasModulation;

public:
    SignalGenerator();
    SignalGenerator(const std::string& type, double freq, bool mod);

    void input();
    void print() const;
};






template <typename T1, typename T2>
class Storage {
private:
    T1 value1;
    T2 value2;

public:
    Storage(T1 v1, T2 v2) : value1(v1), value2(v2) {}

    void print() const {
        std::cout << "General Storage: (" << value1 << ", " << value2 << ")\n";
    }
};






template <typename T2>
class Storage<SignalGenerator, T2> {
private:
    SignalGenerator gen;
    T2 extra;

public:
    Storage(SignalGenerator g, T2 e) : gen(g), extra(e) {}

    void print() const {
        std::cout << "PARTIAL SPECIALIZATION Storage<SignalGenerator, T2>:\n";
        gen.print();
        std::cout << "Extra value: " << extra << "\n";
    }
};




template <>
class Storage<SignalGenerator, std::string> {
private:
    SignalGenerator gen;
    std::string label;

public:
    Storage(SignalGenerator g, std::string s) : gen(g), label(s) {}

    void print() const {
        std::cout << "FULL SPECIALIZATION Storage<SignalGenerator, std::string>:\n";
        std::cout << "Label: " << label << "\n";
        gen.print();
    }
};

#endif
#pragma once
