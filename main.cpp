// calculator - обязательно включение С++ 20
#include "calculator.h"
#include "conversion.h"
#include "data.h"
# include "string.h"
# include "balans.h"


#include <iostream>
// #include <cstdlib> // Для system() - очистки консоли

int main() {
    int choice = 1; // Переменная для хранения выбора функции калькулятора
    UnitConverter converter; // Создаем объект для конвертации величин
    
    do {
        // Вывод меню
        std::cout << "Калькулятор.   Введите номер необходимой функции: " << std::endl;
        std::cout << "1. Арифметические операции; " << "\n";   // Функция arithmetic
        std::cout << "2. Тригонометрические функции;" << "\n"; // Функция trigonometric
        std::cout << "3. Логарифмы; " << "\n";                 // Функция logarithms
        std::cout << "4. Логические функции;" << "\n";         // Функция logic
        std::cout << "5. Бухгалтерский баланс;" << "\n";       // Функция balans
        std::cout << "6. Конвертация единиц;" << "\n";         // Функция conversion
        std::cout << "7. Дата/время. " << "\n";                // Функция data
        std::cout << "8. Строковые функции; " << "\n";         // Функция string
        std::cout << "9. Прочие функции." << "\n";             // Функция other
        std::cout << "10. Выход из программы." << "\n";

        // Проверка на корректность выбора
        // Цикл продолжается, пока ввод не будет успешным, число не будет в нужном диапазоне
        // и после цифр не будут ошибочно введены другие символы
        while (!(std::cin >> choice) || choice < 1 || choice > 10 || (std::cin.peek() != '\n')) {
            std::cout << "Ошибка: Введите целое число от 1 до 10. Попробуйте еще раз: ";
            std::cin.clear(); // Сброс флага ошибок
            // Игнорировать остаток некорректного ввода в буфере
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        // Обработка выбора 
        switch (choice) {
        case 1:
            std::cout << "Арифметические операции." << std::endl;
            arithmetic();  // вызов функции
            break; // передается управление следующему оператору после блока switch
        case 2:
            std::cout << "Тригонометрические функции." << std::endl;
            trigonometric();
            break;
        case 3:
            std::cout << "Логарифмы." << std::endl;
            logarithms();
            break;
        case 4:
            std::cout << "Логические функции." << std::endl;
            logic();
            break;
        case 5:
            std::cout << "Бухгалтерский баланс." << std::endl;
            balans();
            break;
        case 6:
            std::cout << "Конвертация единиц." << std::endl;
            conversion(converter);
            break;
        case 7:
            std::cout << "Дата/время." << std::endl;
            data();
            break;
        case 8:
            std::cout << "Строковые функции." << std::endl;
            string();
            break;
        case 9:
            std::cout << "Прочие функции." << std::endl;
            other();
            break;
        case 10:
            std::cout << "Выход из программы" << std::endl;
            break;
        }
        std::cout << std::endl; // Пустая строка для лучшей читаемости

    } while (choice != 10); // Цикл do продолжается, пока не будет выбран вариант 10 - Выход

    return 0;
}