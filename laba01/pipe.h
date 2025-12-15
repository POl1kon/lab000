#pragma once
#include <string>
#include <iostream>

class Pipe {
private:
    static int nextId;
    int id;
    std::string name;
    double length;
    int diameter;
    bool inRepair;

public:
    Pipe();
    Pipe(const std::string& name, double length, int diameter, bool inRepair);

    // Геттеры
    int getId() const { return id; }
    std::string getName() const { return name; }
    double getLength() const { return length; }
    int getDiameter() const { return diameter; }
    bool isInRepair() const { return inRepair; }

    // Сеттеры
    void setName(const std::string& newName) { name = newName; }
    void setLength(double newLength) { length = newLength; }
    void setDiameter(int newDiameter) { diameter = newDiameter; }
    void setRepair(bool repair) { inRepair = repair; }

    // Ввод/вывод
    void readFromConsole();
    void printToConsole() const;

    // Сохранение/загрузка
    void saveToFile(std::ostream& out) const;
    void loadFromFile(std::istream& in);
};

