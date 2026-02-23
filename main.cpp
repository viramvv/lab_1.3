#include <iostream>
#include "Money.h"

using namespace std;

int main() {

    cout << "--- Демонстрація роботи з одним об'єктом ---" << endl;
    Money m1, m2;
    cout << "Введення суми 1:" << endl;
    m1.Read();
    cout << "Введення суми 2:" << endl;
    m2.Read();

    m1.Display();
    m2.Display();

    cout << "\nРезультат віднімання (m1 - m2):" << endl;
    Money diff = Money::Subtract(m1, m2);
    diff.Display();

    cout << "\nМноження суми 1 на 2.5:" << endl;
    Money prod = Money::Multiply(m1, 2.5);
    prod.Display();

    cout << "\nПорівняння:" << endl;
    if (Money::IsGreater(m1, m2)) cout << "Сума 1 більша за суму 2" << endl;
    else if (Money::IsEqual(m1, m2)) cout << "Суми рівні" << endl;
    else cout << "Сума 1 менша за суму 2" << endl;

    cout << "\n--- Робота з масивом об'єктів ---" << endl;
    Money wallet[3];
    for(int i = 0; i < 3; i++) {
        cout << "Введіть дані для гаманця #" << i + 1 << ":" << endl;
        wallet[i].Read();
    }

    cout << "\nВміст вашого масиву гаманців:" << endl;
    for(int i = 0; i < 3; i++) {
        cout << i + 1 << ". " << wallet[i].toString() << endl;
    }

    return 0;
}