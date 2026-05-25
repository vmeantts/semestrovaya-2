#ifndef IANIMAL_H
#define IANIMAL_H

// Интерфейсный класс
// От него бдуут наследоваться все виды кошек

class IAnimal
{
public: 

	// Полиморфный метод для вывода информации
	virtual void showInfo() const = 0;

	// Полиморфный метод для издания звука
	virtual void makeSound() const = 0;

	// Виртуальный деструктор
	virtual ~IAnimal() {}
};

#endif










