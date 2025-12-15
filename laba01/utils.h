#pragma once
#include <iostream>
#include <string>
#include <limits>

// Логирование
void logAction(const std::string& action);

// Ввод данных
std::string getStringInput();
int getIntInput();
double getDoubleInput();
bool getYesNoInput();

// Ввод с проверками
int getPositiveInt();
double getPositiveDouble();
int getIntInRange(int min, int max);

// Очистка буфера
void clearInputBuffer();