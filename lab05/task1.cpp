// ЛР05. Табулювання функції однієї змінної. Завдання 1, Варіант 2
// Безнощак Дмитро, КІ-21, 2026-12-01
//
// Постановка задачі (коротко):
//   Вхід: відсутній (параметри a = -2, b = 2, h = 0.5 задані константами)
//   Вихід: таблиця значень i, x та y = sqrt(x + 1) (4 знаки після коми або undefined)
//   Обмеження / особливі випадки: перевірка підкореневого виразу (x + 1 >= 0) до обчислення
#include <cmath>
#include <iomanip>
#include <iostream>

constexpr double StartA = -2.0;
constexpr double StepH = 0.5;
constexpr int MaxIndex = 8;
constexpr int Precision = 4;
constexpr int ColIndex = 4;
constexpr int ColValue = 12;

int main() {
    std::cout << std::fixed << std::setprecision(Precision);
    std::cout << std::setw(ColIndex) << "i"
        << std::setw(ColValue) << "x"
        << std::setw(ColValue) << "y" << '\n';

    for (int i = 0; i <= MaxIndex; ++i) {
        double x = StartA + i * StepH;
        double underRoot = x + 1.0;

        std::cout << std::setw(ColIndex) << i
            << std::setw(ColValue) << x;

        if (underRoot < 0.0) {
            std::cout << std::setw(ColValue) << "undefined" << '\n';
        }
        else {
            double y = std::sqrt(underRoot);
            std::cout << std::setw(ColValue) << y << '\n';
        }
    }

    return 0;

}
