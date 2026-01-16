// conversion.cpp
#include "conversion.h"

void conversion(UnitConverter& converter) {
    
    int num1, num3;
    double num2;
    Unit from;
    Unit to;
    
    std::cout << "Введите номер единицы измерения\n";
    std::cout << "1. Метры;      2. Километры;    3. Сантиметры;\n";
    std::cout << "4. Миллиметры; 5. Дюймы;        6. Футы. \n"; 
    
    // Цикл выполняется до тех пор пока: 1) - не будет корректно считано число; 2) и 3) -
    // число не буедт лежать в диапазоне от 1 до 6; 4) - проверяется следующий символ - новая
    // строка, т.е. корректный ли был ввод, не остались ли символы в потоке, что поз-
    // воляет избежать ситуации, когда будет введено, например, 2abc..., число 2 - лежит в диапазоне,
    // считывание числа заверштится, когда встретится a, то есть num1 = 2, но сам ввод - некорректен,
    // при отстутсвии проверки (std::cin.peek() != '\n') сработает следующий std::cin >> num2,
    // который считает остаток строки abc и выдаст ошибку. Как вариант, считывать данные полной
    // строкой, а потом их анализировать в потоке

    while (!(std::cin >> num1) || (num1 < 1) || (num1 > 6) || (std::cin.peek() != '\n')) {
     // Обработка ошибки: очистка потока и вывод сообщения
     std::cin.clear(); // Сброс флага ошибки
     std::cin.ignore(10000, '\n'); // Игнорирование оставшихся символов до перевода строки
     std::cout << "Некорректный ввод. Пожалуйста, введите число от 1 до 6: \n";
    }
    
    std::cout << "Введите величину единицы измерения для конвертации:\n";
    while (!(std::cin >> num2) || (std::cin.peek() != '\n')) {
        std::cout << "Ошибка: неправильный ввод величины единицы измерения. Попробуйте еще раз:\n ";
        std::cin.clear(); // Очистить флаг ошибки
        std::cin.ignore(10000, '\n');
        
    }
    std::cout << "Введите номер единицы измерения для конвертации:\n";
    while (!(std::cin >> num3) || (num3 < 1) || (num3 > 6) || (std::cin.peek() != '\n')) {
        std::cin.clear(); // Сброс флага ошибки
        std::cin.ignore(10000, '\n'); // Игнорирование оставшихся символов до перевода строки
        std::cout << "Некорректный ввод. Пожалуйста, введите число от 1 до 6: \n";
    }
    
    switch (num1) {
    case 1:
        from = Unit::Meters;
        break; // Выход из switch
    case 2:
        from = Unit::Kilometers;
        break;
    case 3:
        from = Unit::Centimeters;
        break;
    case 4:
        from = Unit::Millimeters;
        break;
    case 5:
        from = Unit::Inches;
        break;
    case 6:
        from = Unit::Feet;
        break;
    }
    
    switch (num3) {
    case 1:
        to = Unit::Meters;
        break; // Выход из switch
    case 2:
        to = Unit::Kilometers;
        break;
    case 3:
        to = Unit::Centimeters;
        break;
    case 4:
        to = Unit::Millimeters;
        break;
    case 5:
        to = Unit::Inches;
        break;
    case 6:
        to = Unit::Feet;
        break;
    }

    double result = converter.convert(num2, from, to);

        std::cout << num2 << " " << converter.getUnitName(from) << " = "
            << result << " " << converter.getUnitName(to) << std::endl;

}
