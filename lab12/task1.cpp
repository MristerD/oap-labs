// ЛР12. Робота з двовимірним масивом, обробка матриць. Завдання 1, Варіант 2
// Безнощак Дмитро, КІ-21, 2026-12-02
//
// Постановка задачі (коротко):
//   Вхід: rows, cols (1..6), rows*cols температур (-100..100), ключ K (-100..100).
//   Вихід: матриця з кількістю t<0 по рядках і сумами стовпців, пошук RL, max головної діагоналі, транспонування.
//   Обмеження / особливі випадки: контейнер std::vector<std::vector<int>>; вихід з RL через прапорець isFound.
#include <iomanip>
#include <iostream>
#include <vector>

constexpr int MinDim = 1;
constexpr int MaxDim = 6;
constexpr int MinVal = -100;
constexpr int MaxVal = 100;
constexpr int ColWidth = 5;

int main() {
    int rows = 0;
    int cols = 0;
    if (!(std::cin >> rows >> cols) ||
        rows < MinDim || rows > MaxDim ||
        cols < MinDim || cols > MaxDim) {
        std::cout << "Error: invalid matrix dimensions\n";
        return 1;
    }

    std::vector<std::vector<int>> m(rows, std::vector<int>(cols, 0));
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (!(std::cin >> m[i][j]) || m[i][j] < MinVal || m[i][j] > MaxVal) {
                std::cout << "Error: invalid temperature value\n";
                return 1;
            }
        }
    }

    int key = 0;
    if (!(std::cin >> key) || key < MinVal || key > MaxVal) {
        std::cout << "Error: invalid search key\n";
        return 1;
    }

    std::cout << "matrix " << rows << " x " << cols << ":\n";
    for (int i = 0; i < rows; ++i) {
        int negCount = 0;
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(ColWidth) << m[i][j];
            if (m[i][j] < 0) {
                ++negCount;
            }
        }
        std::cout << " |" << std::setw(ColWidth) << negCount << '\n';
    }

    for (int j = 0; j < cols; ++j) {
        std::cout << "-----";
    }
    std::cout << '\n';

    for (int j = 0; j < cols; ++j) {
        int colSum = 0;
        for (int i = 0; i < rows; ++i) {
            colSum += m[i][j];
        }
        std::cout << std::setw(ColWidth) << colSum;
    }
    std::cout << '\n';

    int foundRow = -1;
    int foundCol = -1;
    int comparisons = 0;
    bool isFound = false;

    for (int i = rows - 1; i >= 0 && !isFound; --i) {
        for (int j = cols - 1; j >= 0 && !isFound; --j) {
            ++comparisons;
            if (m[i][j] == key) {
                foundRow = i;
                foundCol = j;
                isFound = true;
            }
        }
    }

    if (isFound) {
        std::cout << "key " << key << ": [" << foundRow << "][" << foundCol
            << "], comparisons " << comparisons << '\n';
    }
    else {
        std::cout << "key " << key << ": not found, comparisons " << comparisons << '\n';
    }

    if (rows != cols) {
        std::cout << "not square: diagonals and transpose skipped\n";
        return 0;
    }

    int diagMax = m[0][0];
    for (int i = 1; i < rows; ++i) {
        if (m[i][i] > diagMax) {
            diagMax = m[i][i];
        }
    }
    std::cout << "main diagonal max = " << diagMax << '\n';

    int swaps = 0;
    for (int i = 0; i < rows; ++i) {
        for (int j = i + 1; j < cols; ++j) {
            int temp = m[i][j];
            m[i][j] = m[j][i];
            m[j][i] = temp;
            ++swaps;
        }
    }

    std::cout << "transposed, swaps " << swaps << ":\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << std::setw(ColWidth) << m[i][j];
        }
        std::cout << '\n';
    }

    return 0;
}
