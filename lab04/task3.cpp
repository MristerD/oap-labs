// ЛР04. Розгалуження: if/else і switch. Завдання 3, Варіант 2
// Безнощак Дмитро, КІ-21, 2026-12-01
//
// Постановка задачі (коротко):
//   Вхід: ціле число dayNumber (1..7)
//   Вихід: назва дня тижня та його тип (робочий або вихідний) або помилка
//   Обмеження / особливі випадки: використання switch з об'єднанням гілок case; перевірка введення
#include <iostream>

int main() {
    int dayNumber = 0;

    std::cout << "Enter day number (1..7): ";
    if (!(std::cin >> dayNumber)) {
        std::cout << "Error: invalid input\n";
        return 1;
    }

    switch (dayNumber) {
    case 1:
        std::cout << "Monday - ";
        break;
    case 2:
        std::cout << "Tuesday - ";
        break;
    case 3:
        std::cout << "Wednesday - ";
        break;
    case 4:
        std::cout << "Thursday - ";
        break;
    case 5:
        std::cout << "Friday - ";
        break;
    case 6:
        std::cout << "Saturday - ";
        break;
    case 7:
        std::cout << "Sunday - ";
        break;
    default:
        std::cout << "Error: day number must be in range 1..7\n";
        return 1;
    }

    switch (dayNumber) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        std::cout << "working day\n";
        break;
    case 6:
    case 7:
        std::cout << "weekend\n";
        break;
    default:
        break;
    }

    return 0;
}
