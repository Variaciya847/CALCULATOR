// arithmetic.cpp
#include "calculator.h"

// Функция для арифметических действий
void arithmetic() {
    double num1, num2;
    char operation;

    std::cout << "Введите первое число: ";
    while (!(std::cin >> num1) || (std::cin.peek() != '\n')) { // данные считываются с клавитауры с проверкой корректности
        std::cin.clear(); // Очистить флаг ошибки
        // Игнорировать оставшиеся данные в буфере ввода
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Ошибка: Некорректный ввод. Пожалуйста, введите число: ";
    }
    
    std::cout << "Введите операцию (+, -, *, /): ";
    std::cin >> operation;
    // Проверка на некорректный ввод оператора
    while ((operation != '+' && operation != '-' && operation != '*' && operation != '/') || std::cin.peek() != '\n') {
        std::cout << "Ошибка: Некорректная операция. Введите +, -, * или /: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cin >> operation;
    }

    std::cout << "Введите второе число: ";
    while (!(std::cin >> num2) || (std::cin.peek() != '\n')) {
        std::cout << "Ошибка: Некорректный ввод. Пожалуйста, введите число: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    switch (operation) {
        case '+':
            std::cout << "Результат: " << num1 + num2 << std::endl;
            break;
        case '-':
            std::cout << "Результат: " << num1 - num2 << std::endl;
            break;
        case '*':
            std::cout << "Результат: " << num1 * num2 << std::endl;
            break;
        case '/':
            if (num2 == 0) {
                std::cout << "Ошибка: Деление на ноль!" << std::endl;
            } else {
                std::cout << "Результат: " << num1 / num2 << std::endl;
            }
            break;
    }























    
}