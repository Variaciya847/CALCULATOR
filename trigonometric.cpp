// trigonometric
#include <iostream> // Для ввода/вывода
// #include <cmath>    // Для функций pow, M_PI
#include <iomanip>  // Для форматирования вывода

// Функция для вычисления факториала
long double factorial(int n) {
    long double res = 1;
    for (int i = 2; i <= n; ++i) {
        res *= i;
    }
    return res;
}

// Функция для вычисления синуса через ряд Тейлора
long double taylor_sin(double x_rad, double precision = 1e-9) {
    long double sum = 0.0;
    long double term;
    int n = 0;
    do {
        // Формула: (-1)^n * x^(2n+1) / (2n+1)!
        term = pow(-1, n) * pow(x_rad, 2 * n + 1) / factorial(2 * n + 1);
        sum += term;
        n++;
    } while (std::abs(term) > precision); // Продолжаем, пока член ряда не станет очень маленьким
    return sum;
}

// Функция для вычисления косинуса через ряд Тейлора
long double taylor_cos(double x_rad, double precision = 1e-9) {
    long double sum = 0.0;
    long double term;
    int n = 0;
    do {
        // Формула: (-1)^n * x^(2n) / (2n)!
        term = pow(-1, n) * pow(x_rad, 2 * n) / factorial(2 * n);
        sum += term;
        n++;
    } while (std::abs(term) > precision);
    return sum;
}

void trigonometric() {
    std::cerr << "TRIGONOMETRIC" << std::endl;

    int choice;

    std::cout << "Выберите тригонометрическую функцию:\n";
    std::cout << "1. Синус (sin)\n";
    std::cout << "2. Косинус (cos)\n";
    std::cout << "3. Тангенс (tg)\n";
    std::cout << "4. Котангенс (ctg)\n";
    std::cout << "Введите номер функции: ";

    // Проверка на корректность выбора: цикл продолжается пока не будет выбран вариант  
    while (!(std::cin >> choice) || choice < 1 || choice > 4 || std::cin.peek() != '\n') {
        std::cout << "Ошибка: Введите целое число от 1 до 4. Попробуйте еще раз: ";
        std::cin.clear(); // Сброс флага ошибок
        // Игнорировать остаток некорректного ввода в буфере
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    double angle_deg;
    double angle_rad;
    const double PI = 3.14159265358979323846;

    std::cout << "Введите угол в градусах: ";
    while (!(std::cin >> angle_deg) || std::cin.peek() != '\n') {
        std::cout << "Ошибка: Введите число. Попробуйте еще раз: ";
        std::cin.clear(); // Сброс флага ошибок
        // Игнорировать остаток некорректного ввода в буфере
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    // Нормализация "+" "и" - значений угла в градусах, путем отбрасывания полных оборотов (360°),
    // в противном слуачае неправильно будет работать метод Тейлора
    // Но, так как мы не используем cmath (не используем sin/cos и fmod) отбрасываем 360° в циклах

    while (angle_deg >= 360.0) {
        angle_deg -= 360.0;
    }
    while (angle_deg < 0.0) {
        angle_deg += 360.0;
    }

    // Преобразование градусов в радианы: радианы = градусы * PI / 180
    angle_rad = angle_deg * PI / 180.0;

    double result;

    switch (choice) {

    case 1:
        result = taylor_sin(angle_rad);
        std::cout << "Значение sin:     " << result << std::endl;
        break;
    case 2:
        result = taylor_cos(angle_rad);
        std::cout << "Значение cos:     " << result << std::endl;
        break;
    case 3:
        // Проверка на случай, если угол является кратным pi/2, где тангенс не определён
        if (angle_deg == 90 || angle_deg == 270) {
            std::cout << "Ошибка: угол является кратным pi/2. Тангенс не определён." << std::endl;
        }
        else {
            result = taylor_sin(angle_rad) / taylor_cos(angle_rad);
            std::cout << "Значение tg:     " << result << std::endl;
        }
        break;
    case 4:
        // Проверка на случай, если угол является кратным pi, где котангенс не определён
        if (angle_deg == 0 || angle_deg == 180) {
            std::cout << "Ошибка: угол является кратным pi. Котангенс не определён." << std::endl;
        }
        else {
            result = taylor_cos(angle_rad) / taylor_sin(angle_rad);
            std::cout << "Значение ctg:     " << result << std::endl;
        }
        break;
    default:  // Не обязательный оператор, так как у нас выбор проверяется в первом цикле while
        std::cerr << "Ошибка: неверный выбор функции." << std::endl;
    }
}