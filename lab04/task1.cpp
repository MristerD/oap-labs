// ЛР04. Розгалуження: if/else і switch. Завдання 1
// Безнощак Дмитро, КІ-21, 2026-12-01
//
// Постановка задачі (коротко):
//   Вхід: три дійсні коефіцієнти a, b, c (double)
//   Вихід: корені рівняння ax^2 + bx + c = 0 (4 знаки після коми) або повідомлення про випадок
//   Обмеження / особливі випадки: перевірка введення; порівняння double через допуск 1e-9
#include <cmath>
#include <iomanip>
#include <iostream>

constexpr double Eps = 1e-9;
constexpr int Precision = 4;

int main() {
    double a = 0.0;
    double b = 0.0;
    double c = 0.0;

    std::cout << "Enter coefficients a, b, c: ";
    if (!(std::cin >> a >> b >> c)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }

    std::cout << std::fixed << std::setprecision(Precision);

    if (std::fabs(a) < Eps) {
        if (std::fabs(b) < Eps) {
            if (std::fabs(c) < Eps) {
                std::cout << "Infinite solutions (any x)\n";
            }
            else {
                std::cout << "No solutions\n";
            }
        }
        else {
            double x = -c / b;
            if (std::fabs(x) < Eps) {
                x = 0.0;
            }
            std::cout << "Linear equation, x = " << x << '\n';
        }
    }
    else {
        double d = b * b - 4.0 * a * c;

        if (d < -Eps) {
            std::cout << "No real roots (D < 0)\n";
        }
        else if (std::fabs(d) <= Eps) {
            double x = -b / (2.0 * a);
            if (std::fabs(x) < Eps) {
                x = 0.0;
            }
            std::cout << "One root: x = " << x << '\n';
        }
        else {
            double x1 = (-b - std::sqrt(d)) / (2.0 * a);
            double x2 = (-b + std::sqrt(d)) / (2.0 * a);
            std::cout << "Two roots: x1 = " << x1 << ", x2 = " << x2 << '\n';
        }
    }

    return 0;

}



