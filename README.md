# oap-labs - лабораторні роботи з дисципліни "Програмування (ОАП)"

|              |                 |
| ------------ | --------------- |
| **Студент**  | Безнощак Дмитро |
| **Група**    | КІ-21           |
| **Варіант**  | 2               |
| **Семестр**  | 3 (2026–2027)   |
| **Викладач** | Левус Я.        |

## Структура репозиторію

```
oap-labs/
├── README.md            <- цей файл: хто ви і який у вас варіант
├── .gitignore           <- що Git НЕ зберігає (результати збірки, службові папки IDE)
├── .clang-format        <- єдиний стиль коду для всієї групи (автоформатування)
├── .editorconfig        <- відступи 4 пробіли, UTF-8, LF - для будь-якого редактора
├── .vscode/             <- налаштування VS Code: збірка (Ctrl+Shift+B) і налагодження (F5)
├── lab00-template/      <- заготовка: скопіюйте як labNN/ для кожної нової роботи
│   ├── main.cpp
│   └── report.md
├── lab01/               <- ЛР1: main.cpp + report.md
├── lab02/
└── ...
```

У кожній папці `labNN/` лежать:

- `main.cpp` - програма (для робіт з кількох завдань - `task1.cpp`, `task2.cpp` …);
- `report.md` - звіт за шаблоном з `lab00-template/report.md`;
- за потреби - файли Visual Studio `labNN.sln`, `labNN.vcxproj`, `labNN.vcxproj.filters`
  (їх зберігаємо в Git; папки `.vs/`, `x64/`, `Debug/`, `Release/` - ні, про це дбає `.gitignore`).

## Як почати нову лабораторну

```bash
git pull                              # отримати останні зміни (якщо працюєте з кількох комп'ютерів)
cp -r lab00-template lab05            # Windows PowerShell: Copy-Item -Recurse lab00-template lab05
```

Далі редагуєте `lab05/main.cpp` і `lab05/report.md`, збираєте, тестуєте і після кожного
працездатного кроку робите коміт:

```bash
git add .
git commit -m "ЛР5: табулювання функції, варіант 7"
git push
```

**Здана робота = коміт на GitHub.** Робота лише на вашому комп'ютері не вважається зданою.

## Збірка

**Visual Studio 2022.** Створіть проєкт "Console App" у папці `labNN/` (галочка
"Place solution and project in the same directory"), перейменуйте `labNN.cpp` на `main.cpp`
або замініть вміст. Стандарт мови: _Project -> Properties -> C/C++ -> Language -> C++ Language
Standard -> ISO C++17_. Рівень попереджень: _C/C++ -> General -> Warning Level -> Level4 (/W4)_.

**VS Code + g++.** Відкрийте папку `oap-labs` (File -> Open Folder), відкрийте потрібний
`main.cpp` і натисніть **Ctrl+Shift+B** - задача з `.vscode/tasks.json` збере файл командою

```bash
g++ -std=c++17 -Wall -Wextra -g main.cpp -o main
```

**F5** запускає програму під налагоджувачем (gdb у Windows/Linux, lldb у macOS).

**Термінал.** У папці роботи:

```bash
g++ -std=c++17 -Wall -Wextra -O2 main.cpp -o main && ./main      # Windows: .\main.exe
```

## Кілька завдань в одній роботі: task1.cpp, task2.cpp, task3.cpp

Кожне завдання - окремий файл зі своєю функцією `main()`. Разом вони не збираються (два `main`
в одній програмі - помилка лінкера), тому збираємо **по одному файлу**.

**VS Code + g++.** Нічого налаштовувати не треба: Ctrl+Shift+B збирає той файл, який зараз
відкритий у редакторі (`${file}` у `tasks.json`), і кладе поруч `task2` / `task2.exe`. Відкрили
`task3.cpp` - зібрався `task3`. У терміналі те саме:

```bash
g++ -std=c++17 -Wall -Wextra task2.cpp -o task2 && ./task2
```

**Visual Studio 2022.** Один проєкт `labNN`, у ньому всі файли завдань. Активним для збірки
має бути лише один з них, решту вимикаємо: у _Solution Explorer_ правою кнопкою на файл ->
**Properties** -> угорі _Configuration: All Configurations_ -> _General_ ->
**Excluded From Build: Yes** -> OK. Вимкнений файл позначається червоним значком, але
лишається в проєкті й у Git. Щоб перейти до наступного завдання, увімкніть його
(_Excluded From Build: No_) і вимкніть попередній. Якщо бачите
`error LNK2005: main already defined` - увімкнено два файли одночасно.

Альтернатива для Visual Studio, якщо перемикати незручно: у рішенні `labNN.sln` створити
окремий проєкт на кожне завдання (_File -> Add -> New Project_, Console App `task2` у папці
`labNN/`) і обирати активний через _Set as Startup Project_. Тоді нічого вимикати не треба,
але файлів проєкту більше.

## Стиль коду

Правила - у лекції 3; файл `.clang-format` втілює їх автоматично:
Visual Studio - **Ctrl+K, Ctrl+D**, VS Code - **Shift+Alt+F**. Коротко:

- імена змінних і функцій `camelCase`, типів `PascalCase`, констант `kPascalCase`;
- відступ 4 пробіли, фігурні дужки завжди, відкриваюча - на тому ж рядку;
- одне оголошення на рядок, кожна змінна ініціалізована;
- явний `std::`, без `using namespace std;`;
- рядок до 100 символів; коментарі пояснюють "чому", а не "що".

## Шаблон файлу

```cpp
// ЛР05. Табулювання функції однієї змінної. Варіант 7
// Прізвище Ім'я, КІ-21, 2026-10-14
#include <iostream>

int main() {
    std::cout << "Hello, C++17!\n";
    return 0;
}
```
