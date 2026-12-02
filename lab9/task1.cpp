// ЛР09. Ряди, рекурентні формули й ітераційні цикли. Завдання 1, Варіант 2
// Безнощак Дмитро, КІ-21, 2026-12-02
//
// Постановка задачі (коротко):
//   Вхід: відсутній (вид ряду G, X = -0.4, Eps = 1e-6, MaxTerms = 1000 задані константами).
//   Вихід: сума ряду sum, кількість доданих членів terms та оцінка залишку bound (12 значущих цифр).
//   Обмеження / особливі випадки: якщо bound <= Eps не досягнуто за MaxTerms, вивід помилки і код 2.
#include <cmath>
#include <iomanip>
#include <iostream>

constexpr double X = -0.4;
constexpr double Eps = 1e-6;
constexpr int MaxTerms = 1000;
constexpr int Precision = 12;

int main() {
    double term = 1.0;
    double sum = term;
    int terms = 1;
    double bound = 0.0;

    while (true) {
        double nextTerm = term * X;
        bound = std::fabs(nextTerm) / (1.0 - std::fabs(X));

        if (bound <= Eps) {
            break;
        }

        if (terms == MaxTerms) {
            std::cout << "Not converged: term limit\n";
            return 2;
        }

        sum += nextTerm;
        term = nextTerm;
        ++terms;
    }

    std::cout << std::setprecision(Precision);
    std::cout << "sum = " << sum << ", terms = " << terms << ", bound = " << bound << '\n';

    return 0;
}
