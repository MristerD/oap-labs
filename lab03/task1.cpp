// ЛР03. Лінійні програми: формули і форматований вивід. Завдання 1
// Безнощак Дмитро, КІ-21, 2026-11-30
//
// Постановка задачі (коротко):
//   Вхід: три сторони трикутника a, b, c (double, > 0, задовольняють нерівність трикутника)
//   Вихід: таблиця значень p, S, r, R, h з точністю 2 знаки після коми
//   Обмеження / особливі випадки: без перевірки введення; вирівнювання таблиці через setw
#include <cmath>
#include <iomanip>
#include <iostream>

constexpr double kHalfDivisor = 2.0;
constexpr double kCircumradiusFactor = 4.0;
constexpr double kHeightFactor = 2.0;
constexpr int kPrecision = 2;
constexpr int kColWidth = 10;

int main()
{
    double sideA = 0.0;
    double sideB = 0.0;
    double sideC = 0.0;

    std::cout << "Enter triangle sides (a b c): ";
    std::cin >> sideA >> sideB >> sideC;

    double semiperimeter = (sideA + sideB + sideC) / kHalfDivisor;
    double area = std::sqrt(semiperimeter * (semiperimeter - sideA) *
                            (semiperimeter - sideB) * (semiperimeter - sideC));
    double inradius = area / semiperimeter;
    double circumradius = (sideA * sideB * sideC) / (kCircumradiusFactor * area);
    double heightA = (kHeightFactor * area) / sideA;

    std::cout << std::fixed << std::setprecision(kPrecision);
    std::cout << std::setw(kColWidth) << "p"
              << std::setw(kColWidth) << "S"
              << std::setw(kColWidth) << "r"
              << std::setw(kColWidth) << "R"
              << std::setw(kColWidth) << "h" << '\n';
    std::cout << std::setw(kColWidth) << semiperimeter
              << std::setw(kColWidth) << area
              << std::setw(kColWidth) << inradius
              << std::setw(kColWidth) << circumradius
              << std::setw(kColWidth) << heightA << '\n';

    return 0;

}