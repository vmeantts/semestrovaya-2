#include "ChampionCat.h"

using namespace std;

// Конструктор
ChampionCat::ChampionCat(
    string name,
    int age,
    string owner,
    int awards,
    string title
)
    : Cat(name, age),
    DomesticCat(name, age, owner),
    ShowCat(name, age, awards)
{
    this->title = title;
}

// Вывод информации
void ChampionCat::showInfo() const
{
    cout << "Кошка-чемпион" << endl;

    cout << "Кличка: " << name << endl;

    cout << "Возраст: " << age << endl;

    cout << "Владелец: " << owner << endl;

    cout << "Количество наград: " << awards << endl;

    cout << "Титул: " << title << endl;
}

// Издание звука
void ChampionCat::makeSound() const
{
    cout << name << " победно мяукает!" << endl;
}