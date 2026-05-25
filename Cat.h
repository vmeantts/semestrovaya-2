#ifndef CAT_H
#define CAT_H

#include <iostream>
#include <string>

#include "IAnimal.h"

using namespace std;

// Базовый класс иерархии, наследуется от интерфейса IAnimal, реализует базовое поведение кошки
class Cat : public IAnimal
{
protected:
	string name; // кличка кошки
	int age; // возраст кошки
	static int objectCount; // считает количество созданных объектов Cat и всех наследников

public:
	Cat();
	Cat(string name, int age);
    virtual ~Cat(); // виртуальный деструктор для корректного удаления через указатель базового класса

    string getName() const;
    int getAge() const;

    void setName(string name);
    void setAge(int age);

    // ПОЛИМОРФИЗМ 
    virtual void showInfo() const override; // функции вывода информации и "звук кошки", переопределяются в наследниках
    virtual void makeSound() const override;

    // ПЕРЕГРУЗКА ФУНКЦИИ 
    void showInfo(bool detailed) const; // демонстрирует перегрузку методов

    // РАННЕЕ СВЯЗЫВАНИЕ
    void sleep() const; // метод демонстрации раннего связывания

    static int getObjectCount(); // возвращает количество созданных объектов

    // ПЕРЕГРУЗКА ОПЕРАТОРОВ 
    bool operator>(const Cat& other) const; // >
    bool operator<(const Cat& other) const; // <

    Cat operator+(const Cat& other) const; // +
    Cat operator-(const Cat& other) const; // -
    Cat operator*(int value) const; // *
    Cat operator/(int value) const; // /
};

#endif


