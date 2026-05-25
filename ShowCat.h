#ifndef SHOWCAT_H
#define SHOWCAT_H

#include "Cat.h"

using namespace std;

// Выставочная кошка, наследуется виртуально от Cat

class ShowCat : virtual public Cat
{
protected:

    // Количество наград
    int awards;

public:

    ShowCat();

    ShowCat(
        string name,
        int age,
        int awards
    );

    void showInfo() const override;

    void makeSound() const override;
};

#endif
