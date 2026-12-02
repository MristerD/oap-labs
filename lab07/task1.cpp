// ЛР07. Обчислення скінченних сум і добутків. Завдання 1, Варіант 2
// Безнощак Дмитро, КІ-21, 2026-12-02
//
// Постановка задачі (коротко):
//   Вхід: ціле n (1..20
//   Вихід: добуток P членів t_i = (1*i + 1) / (i + 2) для i = 1..n (6 знаків після крапки) або Error
//   Обмеження / особливі випадки: накопичувач double стартує з 1.0; захист від цілочисельного ділення
#include <iomanip>
#include <iostream>

constexpr int CoeffA = 1;
constexpr int CoeffB = 1;
constexpr int CoeffC = 2;
constexpr int MinN = 1;
constexpr int MaxN = 20;
constexpr int Precision = 6;

int main() {
    int n = 0;

    if (!(std::cin >> n) || n < MinN || n > MaxN) {
        std::cout << "Error\n";
        return 1;
    }

    double product = 1.0;

    for (int i = 1; i <= n; ++i) {
        double term = static_cast<double>(CoeffA * i + CoeffB) / (i + CoeffC);
        product *= term;
    }

    std::cout << std::fixed << std::setprecision(Precision);
    std::cout << "P = " << product << '\n';

    return 0;

}
