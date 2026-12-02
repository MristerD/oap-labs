// ЛР06. Циклічно-розгалужені алгоритми. Завдання 1, Варіант 2
// Безнощак Дмитро, КІ-21, 2026-12-01
//
// Постановка задачі (коротко):
//   Вхід: ціле n (1..30), далі n цілих температур t (-100..100)
//   Вихід: кількість температур нижче L (-15), у межах [-15; 5] та вище H (5), або Error
//   Обмеження / особливі випадки: перевірка на кожному кроці; підсумок лише після n чисел


#include <iostream>

constexpr int LowTemp = -15;
constexpr int HighTemp = 5;
constexpr int MinCount = 1;
constexpr int MaxCount = 30;
constexpr int MinTemp = -100;
constexpr int MaxTemp = 100;

int main() {
    int n = 0;

    if (!(std::cin >> n) || n < MinCount || n > MaxCount) {
        std::cout << "Error\n";
        return 1;
    }

    int below = 0;
    int inside = 0;
    int above = 0;

    for (int i = 0; i < n; ++i) {
        int t = 0;
        if (!(std::cin >> t) || t < MinTemp || t > MaxTemp) {
            std::cout << "Error\n";
            return 1;
        }

        if (t < LowTemp) {
            ++below;
        }
        else if (t <= HighTemp) {
            ++inside;
        }
        else {
            ++above;
        }
    }

    std::cout << "below / inside / above = "
        << below << " / " << inside << " / " << above << '\n';

    return 0;

}
