#ifndef DOMESTICCAT_H
#define DOMESTICCAT_H

#include "Cat.h"

using namespace std;

// Домашняя кошка, наследник Cat

class DomesticCat : virtual public Cat
{
protected:

    // Имя владельца
    string owner;

public:

    DomesticCat(); // конструктор по умолчанию

    DomesticCat( // конструктор с параметрами
        string name,
        int age,
        string owner
    );

    // Переопределение виртуальных методов
    void showInfo() const override;

    void makeSound() const override;
};

#endif
