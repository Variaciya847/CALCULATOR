// data.cpp
#include "data.h"
using namespace std::chrono;

void data() {

    // Определение переменных для реализации меню, вывода текущей даты и количества дней в месяце
    // методы, реализованы вне конструктора
    int num, day, month, year;
    // Определение переменных с пользовательским типом Date 
    Date date1, date2;
    // int choice, days;

    std::cout << "Введите номер операции с датами\n";
    std::cout << "1. Вывод текущей даты и времени; 2. Вывод количества дней в месяце \n";
    std::cout << "3. Добавление дней к введенной дате; 4. Вычитание дней из введенной даты; \n";

    while (!(std::cin >> num) || (num < 1) || (num > 4) || (std::cin.peek() != '\n')) {
        // Обработка ошибки: очистка потока и вывод сообщения
        std::cin.clear(); // Сброс флага ошибки
        std::cin.ignore(10000, '\n'); // Игнорирование оставшихся символов до перевода строки

        std::cout << "Некорректный ввод. Пожалуйста, введите число от 1 до 4: \n";
    }
    // Получаем текущее время
    auto now = std::chrono::system_clock::now();



    switch (num) {
    case 1:
        // Выводим дату в формате YYYY-MM-DD
        std::cout << "Сегодня: " << std::format("{:%Y-%m-%d}", now) << std::endl;
        // Выводим дату и время в другом формате
        std::cout << "Дата и время: " << std::format("{:%d.%m.%Y %H:%M:%S}", now) << std::endl;
        break;
    case 2:
        std::cout << "Введите год: ";
        while (!(std::cin >> year) || (year < 0) || (std::cin.peek() != '\n')) {
            std::cin.clear(); // Сброс флага ошибки
            std::cin.ignore(10000, '\n'); // Игнорирование оставшихся символов до перевода строки
            std::cout << "Некорректный ввод. Пожалуйста, введите корректное значение года: \n";
        }
        std::cout << "Введите месяц: ";
        while (!(std::cin >> month) || (month < 1) || (month > 12) || (std::cin.peek() != '\n')) {
            std::cin.clear(); // Сброс флага ошибки
            std::cin.ignore(10000, '\n'); // Игнорирование оставшихся символов до перевода строки
            std::cout << "Некорректный ввод. Пожалуйста, введите корректное значение месяца: \n";
        }
        switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            std::cout << "В месяце 31 день." << std::endl;
            break;
        case 4: case 6: case 9: case 11:
            std::cout << "В месяце 30 дней." << std::endl;
            break;
        case 2:
            // Проверка высокосного года
            if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
                std::cout << "В феврале " << year << " года 29 дней." << std::endl;
            }
            else {
                std::cout << "В феврале " << year << " года 28 дней." << std::endl;
            }
            break;
        }
        break;
    case 3: case 4:
        // Создаем объект date1 с вводом с клавиатуры, используя метод класса Date
        std::cout << "Введите дату:\n";
        date1.inputDate();
        
        std::cout << "Введите количество дней: ";
        while (!(std::cin >> day) || (std::cin.peek() != '\n')) {
            // Обработка ошибки: очистка потока и вывод сообщения
            std::cin.clear(); // Сброс флага ошибки
            std::cin.ignore(10000, '\n'); // Игнорирование оставшихся символов до перевода строки
            std::cout << "Некорректный ввод. Пожалуйста, введите число: \n";
        }
        if (num == 4) {
                date1 = date1 - day;
        }
        else {
            date1 = date1 + day;
        }
        std::cout << "Искомая дата: \n";
        date1.printDate();
        break;
    }
}