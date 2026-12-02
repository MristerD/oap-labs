// ЛР13. Утворення двовимірних масивів, динамічна пам'ять (new[]/delete[]). Завдання 1, Варіант 2
// Безнощак Дмитро, КІ-21, 2026-12-02
//
// Постановка задачі (коротко):
//   Вхід: rows (1..31), cols (1..24), далі rows*cols цілих температур (-100..100).
//   Вихід: транспонована матриця B (cols x rows) та матриця S (selectedCount x cols) з рядків A, де є 0.
//   Обмеження / особливі випадки: суцільні динамічні блоки new int[...]; звільнення delete[] на кожному виході.
#include <iomanip>
#include <iostream>

constexpr int MinRows = 1;
constexpr int MaxRows = 31;
constexpr int MinCols = 1;
constexpr int MaxCols = 24;
constexpr int MinTemp = -100;
constexpr int MaxTemp = 100;
constexpr int ColWidth = 6;

int main() {
    int rows = 0;
    int cols = 0;
    if (!(std::cin >> rows >> cols) ||
        rows < MinRows || rows > MaxRows ||
        cols < MinCols || cols > MaxCols) {
        std::cout << "Error: invalid matrix dimensions\n";
        return 1;
    }

    int* a = new int[rows * cols];
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (!(std::cin >> a[i * cols + j]) ||
                a[i * cols + j] < MinTemp ||
                a[i * cols + j] > MaxTemp) {
                std::cout << "Error: invalid temperature value\n";
                delete[] a;
                return 1;
            }
        }
    }

    int bRows = cols;
    int bCols = rows;
    int* b = new int[bRows * bCols];
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            b[j * bCols + i] = a[i * cols + j];
        }
    }

    std::cout << "B (" << bRows << " x " << bCols << "):\n";
    for (int i = 0; i < bRows; ++i) {
        for (int j = 0; j < bCols; ++j) {
            std::cout << std::setw(ColWidth) << b[i * bCols + j];
        }
        std::cout << '\n';
    }

    bool* keep = new bool[rows];
    int selectedCount = 0;
    for (int i = 0; i < rows; ++i) {
        bool hasZero = false;
        for (int j = 0; j < cols; ++j) {
            if (a[i * cols + j] == 0) {
                hasZero = true;
                break;
            }
        }
        keep[i] = hasZero;
        if (hasZero) {
            ++selectedCount;
        }
    }

    int* s = nullptr;
    if (selectedCount > 0) {
        s = new int[selectedCount * cols];
        int dstRow = 0;
        for (int i = 0; i < rows; ++i) {
            if (keep[i]) {
                for (int j = 0; j < cols; ++j) {
                    s[dstRow * cols + j] = a[i * cols + j];
                }
                ++dstRow;
            }
        }
    }

    std::cout << "S (" << selectedCount << " x " << cols << "):\n";
    for (int i = 0; i < selectedCount; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(ColWidth) << s[i * cols + j];
        }
        std::cout << '\n';
    }

    delete[] s;
    delete[] keep;
    delete[] b;
    delete[] a;

    return 0;
}
