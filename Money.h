#pragma once
#include <string>

class Money {
private:
    long hryvnia;
    unsigned char kopecks; // Використовуємо unsigned char для типу byte (0-255)

public:
    // Методи доступу (Getters/Setters)
    long getHryvnia() const { return hryvnia; }
    unsigned char getKopecks() const { return kopecks; }
    
    bool setHryvnia(long value);
    bool setKopecks(unsigned char value);

    // Обов'язкові методи за завданням
    bool Init(long h, unsigned char k);
    void Read();
    void Display() const;
    std::string toString() const;

    // Арифметичні та логічні операції
    static Money Subtract(const Money& a, const Money& b);
    static Money Multiply(const Money& a, double factor);
    
    static bool IsEqual(const Money& a, const Money& b);
    static bool IsGreater(const Money& a, const Money& b);
    static bool IsLess(const Money& a, const Money& b);
};