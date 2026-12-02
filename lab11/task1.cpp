// ЛР11. Утворення масивів, лінійний та бінарний пошук. Завдання 1, Варіант 2
// Безнощак Дмитро, КІ-21, 2026-12-02
//
// Постановка задачі (коротко):
//   Вхід: ціле n (0..10), n температур (-100..100) та ключ пошуку K (-100..100).
//   Вихід: selected (t >= 10), changed (вставка 11 на позицію 2), linear, scale (4*i - 25), binary.
//   Обмеження / особливі випадки: вбудовані масиви фіксованої місткості (Capacity=11, ScaleSize=12).
#include <iostream>

constexpr int Capacity = 11;
constexpr int ScaleSize = 12;
constexpr int MaxInputN = 10;
constexpr int MinVal = -100;
constexpr int MaxVal = 100;
constexpr int SelectMin = 10;
constexpr int InsertVal = 11;
constexpr int InsertPos = 2;

int main() {
    int n = 0;
    if (!(std::cin >> n) || n < 0 || n > MaxInputN) {
        std::cout << "Error: invalid n\n";
        return 1;
    }

    int temps[Capacity] = {};
    for (int i = 0; i < n; ++i) {
        if (!(std::cin >> temps[i]) || temps[i] < MinVal || temps[i] > MaxVal) {
            std::cout << "Error: invalid temperature\n";
            return 1;
        }
    }

    int key = 0;
    if (!(std::cin >> key) || key < MinVal || key > MaxVal) {
        std::cout << "Error: invalid key\n";
        return 1;
    }

    int selected[Capacity] = {};
    int k = 0;
    for (int i = 0; i < n; ++i) {
        if (temps[i] >= SelectMin) {
            selected[k] = temps[i];
            ++k;
        }
    }

    std::cout << "selected (" << k << "):";
    for (int i = 0; i < k; ++i) {
        std::cout << ' ' << selected[i];
    }
    std::cout << '\n';

    if (n < Capacity && 0 <= InsertPos && InsertPos <= n) {
        for (int i = n; i > InsertPos; --i) {
            temps[i] = temps[i - 1];
        }
        temps[InsertPos] = InsertVal;
        ++n;
    }
    else {
        std::cout << "Position out of range\n";
    }

    std::cout << "changed (" << n << "):";
    for (int i = 0; i < n; ++i) {
        std::cout << ' ' << temps[i];
    }
    std::cout << '\n';

    int linearIndex = -1;
    int linearComparisons = 0;
    for (int i = 0; i < n; ++i) {
        ++linearComparisons;
        if (temps[i] == key) {
            linearIndex = i;
            break;
        }
    }
    std::cout << "linear: index " << linearIndex << ", comparisons " << linearComparisons << '\n';

    int scale[ScaleSize] = {};
    for (int i = 0; i < ScaleSize; ++i) {
        scale[i] = 4 * i - 25;
    }

    for (int i = 1; i < ScaleSize; ++i) {
        if (scale[i] <= scale[i - 1]) {
            std::cout << "Error: scale is not increasing\n";
            return 2;
        }
    }

    std::cout << "scale:";
    for (int i = 0; i < ScaleSize; ++i) {
        std::cout << ' ' << scale[i];
    }
    std::cout << '\n';

    int low = 0;
    int high = ScaleSize - 1;
    int binaryIndex = -1;
    int binarySteps = 0;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        ++binarySteps;
        if (scale[mid] == key) {
            binaryIndex = mid;
            break;
        }
        else if (scale[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    std::cout << "binary: index " << binaryIndex << ", steps " << binarySteps << '\n';

    return 0;

}
