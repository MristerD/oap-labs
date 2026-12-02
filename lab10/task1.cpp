// ЛР10. Робота з одновимірними масивами. Завдання 1, Варіант 2
// Безнощак Дмитро, КІ-21, 2026-12-02
//
// Постановка задачі (коротко):
//   Вхід: цілі температури (-100..100) до маркера 999 або EOF (не більше 100 показів).
//   Вихід: рядок "avg = A, close = K" (2 знаки після коми), "No data" або "Error: ...".
//   Обмеження / особливі випадки: контейнер std::array<int, 100>; перевірка дробових токенів.
#include <array>
#include <cctype>
#include <cmath>
#include <iomanip>
#include <iostream>

constexpr int MaxSize = 100;
constexpr int Sentinel = 999;
constexpr int MinTemp = -100;
constexpr int MaxTemp = 100;
constexpr double MaxDiff = 4.0;
constexpr int Precision = 2;

int main() {
    std::array<int, MaxSize> temps = {};
    int n = 0;

    int t = 0;
    bool stoppedBySentinel = false;

    while (std::cin >> t) {
        int nextChar = std::cin.peek();
        if (nextChar != std::char_traits<char>::eof() &&
            !std::isspace(static_cast<unsigned char>(nextChar))) {
            std::cout << "Error: invalid token format\n";
            return 1;
        }

        if (t == Sentinel) {
            stoppedBySentinel = true;
            break;
        }

        if (t < MinTemp || t > MaxTemp) {
            std::cout << "Error: temperature out of range [-100; 100]\n";
            return 1;
        }

        if (n == MaxSize) {
            std::cout << "Error: too many values (max 100)\n";
            return 1;
        }

        temps[n] = t;
        ++n;
    }

    if (!stoppedBySentinel && !std::cin.eof()) {
        std::cout << "Error: invalid numeric input\n";
        return 1;
    }

    if (n == 0) {
        std::cout << "No data\n";
        return 0;
    }

    int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += temps[i];
    }

    double avg = static_cast<double>(sum) / n;

    int closeCount = 0;
    for (int i = 0; i < n; ++i) {
        if (std::fabs(temps[i] - avg) <= MaxDiff) {
            ++closeCount;
        }
    }

    std::cout << std::fixed << std::setprecision(Precision);
    std::cout << "avg = " << avg << ", close = " << closeCount << '\n';

    return 0;



}
