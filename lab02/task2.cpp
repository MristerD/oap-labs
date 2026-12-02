// ЛР02. Перший проєкт і репозиторій. Завдання 2 Варіант 2
// Безнощак Дмитро, КІ-21, 2026-11-30
//
// Постановка задачі :
//   Вхід: тризначне ціле число 
//   Вихід: цифри сотень, десятків, одиниць через пробіл та їхня сума
//   Обмеження / особливі випадки: без розгалужень (if) і циклів
#include <iostream>

constexpr int kHundredsDivisor = 100;
constexpr int kTensDivisor = 10;

int main() {
    int number = 0;

    std::cout << "Enter a three digit number: ";
    std::cin >> number;

    int hundreds = number / kHundredsDivisor;
    int tens = (number / kTensDivisor) % kTensDivisor;
    int units = number % kTensDivisor;
    int sum = hundreds + tens + units;

    std::cout << hundreds << " " << tens << " " << units << ", sum " << sum << '\n';

    return 0;

}




