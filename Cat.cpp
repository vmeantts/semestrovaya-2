#include "Cat.h"

using namespace std;

// инициализация статического поля
int Cat::objectCount = 0;

Cat::Cat() // конструктор по умолчанию
{
	name = "Без имени";
	age = 0;
	objectCount++;
}

Cat::Cat(string name, int age) // конструктор с параметрами
{
	this->name = name;
	this->age = age;
	objectCount++;
}

Cat::~Cat() {} // дестркутор

// получаем имя и возраст
string Cat::getName() const { return name; } 
int Cat::getAge() const { return age; }

// устанавливаем имя и возраст
void Cat::setName(string name) { this->name = name; }
void Cat::setAge(int age) { this->age = age; }

// ВЫВОД ИНФОРМАЦИИ О КОШКЕ
void Cat::showInfo() const
{
	cout << "Кошка: " << name << endl;
	cout << "Возраст: " << age << endl;
}

// ПЕРЕГРУЖЕННАЯ ФУНКЦИЯ
void Cat::showInfo(bool detailed) const
{
	cout << "Кошка: " << name << endl;
	cout << "Возраст: " << age << endl;

	if (detailed)
	{
		cout << "Объектов создано: " << objectCount << endl;
	}
}


void Cat::makeSound() const // звук кошки
{
	cout << name << ": Мяу!" << endl;
}

void Cat::sleep() const // сон кошки (раннее связывание)
{
	cout << name << " спит" << endl;
}

int Cat::getObjectCount() // получаем количество объектов
{
	return objectCount;
}


// ОПЕРАТОРЫ СРАВНЕНИЯ

bool Cat::operator>(const Cat& other) const
{
	return age > other.age;
}

bool Cat::operator<(const Cat& other) const
{
	return age < other.age;
}

// ОСТАЛЬНЫЕ ОПЕРАТОРЫ (+, -, *, /)

Cat Cat::operator+(const Cat& other) const
{
	return Cat(name + "-" + other.name, age + other.age);
}

Cat Cat::operator-(const Cat& other) const
{
	return Cat(name, age - other.age);
}

Cat Cat::operator*(int value) const
{
	return Cat(name, age * value);
}

Cat Cat::operator/(int value) const
{
	if (value == 0) return Cat(name, 0);
	return Cat(name, age / value);
}
