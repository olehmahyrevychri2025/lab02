// Lab_2.1.cpp
// <Магиревич Олег>
// Лабораторна робота № 2.1.
// Лінійні програми.
// Варіант 13

#include <iostream>
#include <cmath>

// master changes
using namespace std;

int main()
{
    double alpha; // вхідний параметр alpha
    double beta;  // вхідний параметр beta
    double z1;    // результат обчислення 1-го виразу
    double z2;    // результат обчислення 2-го виразу

    // Введення змінних
    cout << "alpha = ";
    cin >> alpha;

    cout << "beta = ";
    cin >> beta;

    // Обчислення z1 за першою формулою
    // Формула: (sin(a) + cos(2b - a)) / (cos(a) - sin(2b - a))
    z1 = (sin(alpha) + cos(2 * beta - alpha)) / (cos(alpha) - sin(2 * beta - alpha));

    // Обчислення z2 за другою формулою
    // Формула: (1 + sin(2b)) / cos(2b)
    z2 = (1 + sin(2 * beta)) / cos(2 * beta);

    // Виведення результатів
    cout << endl;
    cout << "z1 = " << z1 << endl;
    cout << "z2 = " << z2 << endl;

    return 0;
}