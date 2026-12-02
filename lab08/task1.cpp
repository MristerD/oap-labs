// ЛР08. Табулювання функції двох змінних (вкладені цикли). Завдання 1, Варіант 2
// Безнощак Дмитро, КІ-21, 2026-12-02
//
// Постановка задачі (коротко):
//   Вхід: відсутній (межі [-1; 1] та крок 0.5 задані константами).
//   Вихід: матриця 5x5 значень z(x, y) = x^2 - y^2 із заголовками y зверху та x ліворуч (4 знаки).
//   Обмеження / особливі випадки: усі x, y допустимі (undefined відсутні); вкладені цикли for.
#include <iomanip>
#include <iostream>

constexpr double StartVal = -1.0;
constexpr double StepH = 0.5;
constexpr int GridSize = 5;
constexpr int Precision = 4;
constexpr int ColWidth = 10;

int main() {
    std::cout << std::fixed << std::setprecision(Precision);

    std::cout << std::setw(ColWidth) << "x \\ y";
    for (int j = 0; j < GridSize; ++j) {
        double y = StartVal + j * StepH;
        std::cout << std::setw(ColWidth) << y;
    }
    std::cout << '\n';

    for (int i = 0; i < GridSize; ++i) {
        double x = StartVal + i * StepH;
        std::cout << std::setw(ColWidth) << x;

        for (int j = 0; j < GridSize; ++j) {
            double y = StartVal + j * StepH;
            double z = x * x - y * y;
            std::cout << std::setw(ColWidth) << z;
        }
        std::cout << '\n';
    }

    return 0;
}
