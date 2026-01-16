// calculator.h

#ifndef CALCULATOR_H    // Исключение повторного вкл. заголовоного файла
#define CALCULATOR_H

#include <iostream> // Заголовочный файл для функций ввода-вывода (input/output)
#include <fstream>  // Включает в себя классы ifstream (потоки для чтенияи) и ofstream (записи в файл)
#include <set>
#include <vector>
#include <algorithm>
#include <iterator>
#include <string>

// Объявление функций 

void arithmetic();
void trigonometric();
void logarithms();
void logic();
void balans();
void data();
void string();
void other();

#endif CALCULATOR_H // Завершает условный блок #ifndef 