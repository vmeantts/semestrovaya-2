#include "DomesticCat.h"

using namespace std;

// Конструктор по умолчанию
DomesticCat::DomesticCat()
{
    owner = "Неизвестно"; // если хозяин не задан
}

// Конструктор с параметрами
DomesticCat::DomesticCat(
    string name,
    int age,
    string owner
)
    : Cat(name, age) // вызываем конструктор базового класса
{
    this->owner = owner; // сохраняем владельца
}

// Вывод информации
void DomesticCat::showInfo() const
{
    cout << "Домашняя кошка" << endl;

    cout << "Кличка: " << name << endl;

    cout << "Возраст: " << age << endl;

    cout << "Хозяин: " << owner << endl;
}

// Издание звука
void DomesticCat::makeSound() const
{
    cout << name << " ласково мяукает." << endl;
}