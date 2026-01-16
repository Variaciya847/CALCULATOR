// logic.cpp

#include <iostream> // Для ввода/вывода
#include <iomanip>  // Для форматирования вывода

void logic() {

    int num1, num2, result;
    char op;

    std::cout << "Введите первое число: ";
    while (!(std::cin >> num1)) { // данные считываются с клавитауры с проверкой корректности
        std::cout << "Ошибка: Некорректный ввод. Пожалуйста, введите число: ";
        std::cin.clear(); // Очистить флаг ошибки
        // Игнорировать оставшиеся данные в буфере ввода
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cout << "Введите оператор (& - И, | - ИЛИ, ~ - НЕ, ^ - XOR): ";
    std::cin >> op;

    // Проверка на корректность выбора: цикл продолжается пока не будет выбран вариант  
    while ((op != '&') && (op != '|') && (op != '^') && (op != '~')) {
        std::cout << "Ошибка: неправильный оператор. Попробуйте еще раз: ";
        std::cin >> op;
    }

    if (op != '~') {
        std::cout << "Введите второе число: ";
        while (!(std::cin >> num2)) {
            std::cout << "Ошибка: Некорректный ввод. Пожалуйста, введите число: ";
            std::cin.clear(); // Очистить флаг ошибки
            // Игнорировать оставшиеся данные в буфере ввода
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }

    switch (op) {
    case '&':
        result = num1 & num2;
        std::cout << "Результат: " << result; // Побитовое И (AND)
        break;
    case '|':
        result = num1 | num2;
        std::cout << "Результат: " << result; // Побитовое ИЛИ
        break;
    case '^':
        result = num1 ^ num2;
        std::cout << "Результат: " << result; // Побитовое ^ - XOR
        break;
    case '~':
        result = ~num1;
        std::cout << "Результат: " << result; // Побитовое ~ - НЕ
        break;
        break;
    }
}
