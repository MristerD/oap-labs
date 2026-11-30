// ЛР03. Лінійні програми: формули і форматований вивід. Завдання 2, Варіант 2
// Безнощак Дмитро, КІ-21, 2026-11-30
//
// Постановка задачі (коротко):
//   Вхід: три дійсні числа x, y, z (double, будь які дійсні значення)
//   Вихід: вхідні значення та обчислене s = exp(-x) * sin(2y) + cbrt(z) (fixed, 4 знаки)
//   Обмеження / особливі випадки: обмежень на область визначення немає. кути у радіанах
#include <cmath>
#include <iomanip>
#include <iostream>

constexpr double kAngleMultiplier = 2.0;
constexpr int kPrecision = 4;

int main()
{
    double x = 0.0;
    double y = 0.0;
    double z = 0.0;

    std::cout << "Enter x, y, z: ";
    std::cin >> x >> y >> z;

    double expPart = std::exp(-x);
    double sinPart = std::sin(kAngleMultiplier * y);
    double cbrtPart = std::cbrt(z);
    double resultS = expPart * sinPart + cbrtPart;

    std::cout << std::fixed << std::setprecision(kPrecision);
    std::cout << "x = " << x << ", y = " << y << ", z = " << z << '\n';
    std::cout << "s = " << resultS << '\n';

    return 0;
}
