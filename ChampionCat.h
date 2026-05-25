#ifndef CHAMPIONCAT_H
#define CHAMPIONCAT_H

#include "DomesticCat.h"
#include "ShowCat.h"

using namespace std;

// Кошка-чемпион

// Здесь образуется ромб наследования:
//          Cat
//         /   \
// DomesticCat ShowCat
//         \   /
//      ChampionCat

class ChampionCat : public DomesticCat,
                    public ShowCat
{
private:

    // Титул чемпиона
    string title;

public:

    ChampionCat(
        string name,
        int age,
        string owner,
        int awards,
        string title
    );

    void showInfo() const override;

    void makeSound() const override;
};

#endif
