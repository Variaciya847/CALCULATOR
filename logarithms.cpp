// logarithms
#include "calculator.h"

#include <iostream>
#include <cmath> // для функций log() и log10()
#include <limits> // для проверки ввода

void logarithms() {
    int choice;
    double number, base;

    std::cout << "Выберите тип логарифма:" << std::endl;
    std::cout << "1. Натуральный (ln)" << std::endl;
    std::cout << "2. Десятичный (log10)" << std::endl;
    std::cout << "3. По произвольному основанию (log_b(a))" << std::endl;
    
    while (!(std::cin >> choice) || choice < 1 || choice > 3 || std::cin.peek() != '\n') {
        std::cout << "Ошибка: Введите целое число от 1 до 3. Попробуйте еще раз: ";
        std::cin.clear(); // Сброс флага ошибок
        // Игнорировать остаток некорректного ввода в буфере
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
   
    if (choice == 1) {
        std::cout << "Введите число: ";
        std::cin >> number;
        if (number <= 0) {
            std::cout << "Ошибка: число должно быть положительным." << std::endl;
        }
        else {
            std::cout << "ln(" << number << ") = " << std::log(number) << std::endl;
        }
    }
    else if (choice == 2) {
        std::cout << "Введите число: ";
        std::cin >> number;
        if (number <= 0) {
            std::cout << "Ошибка: число должно быть положительным." << std::endl;
        }
        else {
            std::cout << "log10(" << number << ") = " << std::log10(number) << std::endl;
        }
    }
    else if (choice == 3) {
        std::cout << "Введите число: ";
        std::cin >> number;
        std::cout << "Введите основание: ";
        std::cin >> base;
        if (number <= 0 || base <= 0 || base == 1) {
            std::cout << "Ошибка: число и основание должны быть положительными, а основание не может быть равно 1." << std::endl;
        }
        else {
            // Используем формулу перехода к новому основанию: log_b(a) = log_c(a) / log_c(b)
            // В данном случае, используем натуральный логарифм (ln)
            std::cout << "log_" << base << "(" << number << ") = " << std::log(number) / std::log(base) << std::endl;
        }
    }
    else {
        std::cout << "Неверный выбор." << std::endl;
    }

}
