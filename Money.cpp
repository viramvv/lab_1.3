#include "Money.h"
#include <iostream>
#include <cmath>
#include <string>
#include <sstream>

using namespace std;

bool Money::setHryvnia(long value) {
    if (value >= 0) {
        hryvnia = value;
        return true;
    }
    return false;
}

bool Money::setKopecks(unsigned char value) {
    if (value < 100) {
        kopecks = value;
        return true;
    }
    return false;
}

bool Money::Init(long h, unsigned char k) {
    return setHryvnia(h) && setKopecks(k);
}

void Money::Read() {
    long h;
    int k; // використовуємо int для коректного введення через cin
    do {
        cout << "Введіть гривні: "; cin >> h;
        cout << "Введіть копійки (0-99): "; cin >> k;
    } while (!Init(h, (unsigned char)k));
}

void Money::Display() const {
    cout << "Сума: " << toString() << " грн." << endl;
}

string Money::toString() const {
    stringstream ss;
    ss << hryvnia << "," << (kopecks < 10 ? "0" : "") << (int)kopecks;
    return ss.str();
}

Money Money::Subtract(const Money& a, const Money& b) {
    long total_a = a.hryvnia * 100 + a.kopecks;
    long total_b = b.hryvnia * 100 + b.kopecks;
    long diff = total_a - total_b;

    Money result;
    if (diff < 0) {
        cout << "Помилка: результат від'ємний. Встановлено 0.00" << endl;
        result.Init(0, 0);
    } else {
        result.Init(diff / 100, diff % 100);
    }
    return result;
}

Money Money::Multiply(const Money& a, double factor) {
    long total = a.hryvnia * 100 + a.kopecks;
    long result_total = round(total * factor);

    Money result;
    result.Init(result_total / 100, result_total % 100);
    return result;
}

bool Money::IsEqual(const Money& a, const Money& b) {
    return a.hryvnia == b.hryvnia && a.kopecks == b.kopecks;
}

bool Money::IsGreater(const Money& a, const Money& b) {
    if (a.hryvnia > b.hryvnia) return true;
    if (a.hryvnia == b.hryvnia && a.kopecks > b.kopecks) return true;
    return false;
}

bool Money::IsLess(const Money& a, const Money& b) {
    return !IsGreater(a, b) && !IsEqual(a, b);
}