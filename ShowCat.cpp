#include "ShowCat.h"

using namespace std;

// Конструктор по умолчанию
ShowCat::ShowCat()
{
    awards = 0;
}

// Конструктор с параметрами
ShowCat::ShowCat(
    string name,
    int age,
    int awards
)
    : Cat(name, age)
{
    this->awards = awards;
}

// Вывод информации
void ShowCat::showInfo() const
{
    cout << "Выставочная кошка" << endl;

    cout << "Кличка: " << name << endl;

    cout << "Возраст: " << age << endl;

    cout << "Количество наград: " << awards << endl;
}

// Издание звука
void ShowCat::makeSound() const
{
    cout << name << " гордо мяукает." << endl;
}