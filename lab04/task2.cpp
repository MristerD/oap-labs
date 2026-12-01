// ЛР04. Розгалуження: if/else і switch. Завдання 2, Варіант 2
// Безнощак Дмитро, КІ-21, 2026-12-01
//
// Постановка задачі (коротко):
//   Вхід: дійсне число x (double)
//   Вихід: x, номер обраної гілки (1..3) та значення y (4 знаки після коми)
//   Обмеження / особливі випадки: перевірка введення та області визначення кожної гілки
#include <cmath>
#include <iomanip>
#include <iostream>

constexpr double BoundA = 0.5;
constexpr double BoundB = 2.0;
constexpr double Eps = 1e-9;
constexpr int Precision = 4;

int main() {
    double x = 0.0;
    double y = 0.0;
    int branch = 0;

    std::cout << "Enter x: ";
    if (!(std::cin >> x)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }

    if (x < BoundA) {
        branch = 1;
        y = std::fabs(x) + 1.0;
    }
    else if (x <= BoundB) {
        if (std::fabs(x) < Eps) {
            std::cout << "Error: division by zero\n";
            return 1;
        }
        branch = 2;
        y = std::sin(x) / x;
    }
    else {
        branch = 3;
        y = std::log(x);
    }

    std::cout << std::fixed << std::setprecision(Precision);
    std::cout << "x = " << x << ", branch = " << branch << ", y = " << y << '\n';

    return 0;
}

