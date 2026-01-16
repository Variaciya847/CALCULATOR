# include "string.h"

void string() {
	std::string userInput;
	std::cout << "Введите простое математическое выражение в формате: \n";
	std::cout << "число операция число (пример: 5 + 3 Enter) : ";
	// Когда вводим число выбора меню и Enter, cin >> считывает число, но символ новой
	// строки \n остается во входном потоке - std::getline(std::cin, userInput) сразу же видит
	// этот \n и считает его концом строки, не дожидаясь ввода строки данных, возвращая пустую
	// строку(или некорректные данные). Поэтому нужна очитска буфера ввода:
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

	std::getline(std::cin, userInput); // Читаем всю строку с клавиатуры

	// Создаем объект калькулятора, передавая ему ввод пользователя
	Calculator_String calc(userInput);

	// Выполняем вычисление
	calc.compute();

	// Выводим результат
	calc.displayResult();
}
