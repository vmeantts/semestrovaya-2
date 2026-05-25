#include <iostream>
#include <windows.h>


#include "ChampionCat.h"
#include "CatContainer.h"
#include "utils.h"

using namespace std;

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    setlocale(LC_ALL, "Russian");

    // переменные для ввода данных пользователя, используются для создания объектов кошек
    string name1, name2, name3, name4;
    string owner1, owner2;
    string title;

    int age1, age2, age3, age4;
    int awards1, awards2;

    // СОЗДАНИЕ ОБЫЧНОЙ КОШКИ

    cout << "Создание обычной кошки" << endl;
    
    cout << "Введите кличку: ";
    cin >> name1;

    cout << "Введите возраст: ";
    cin >> age1;

    Cat cat(name1, age1);
    cout << endl;
    cout << "==================================" << endl;


    // СОЗДАНИЕ ДОМАШНЕЙ КОШКИ
    cout << "Создание домашней кошки" << endl;
    
    cout << "Введите кличку: ";
    cin >> name2;

    cout << "Введите возраст: ";
    cin >> age2;

    cout << "Введите хозяина: ";
    cin >> owner1;

    DomesticCat homeCat(name2, age2, owner1);
    cout << endl;
    cout << "==================================" << endl;

    // СОЗДАНИЕ ВЫСТАВОЧНОЙ КОШКИ
    cout << "Создание выставочной кошки" << endl;
    
    cout << "Введите кличку: ";
    cin >> name3;

    cout << "Введите возраст: ";
    cin >> age3;

    cout << "Введите награды: ";
    cin >> awards1;

    ShowCat showCat(name3, age3, awards1);

    cout << endl;
    cout << "==================================" << endl;


    // СОЗДАНИЕ КОШКИ-ЧЕМПИОНА
    cout << "Создание кошки-чемпиона" << endl;
    
    cout << "Введите кличку: ";
    cin >> name4;

    cout << "Введите возраст: ";
    cin >> age4;

    cout << "Введите хозяина: ";
    cin >> owner2;

    cout << "Введите награды: ";
    cin >> awards2;

    cin.ignore();

    cout << "Введите титул: ";
    getline(cin, title);

    ChampionCat champion(name4, age4, owner2, awards2, title);
    cout << endl;
    cout << "==================================" << endl;

  
    // ПОЛИМОРФИЗМ

    cout << "ПОЛИМОРФИЗМ" << endl;

    IAnimal* animals[4];
    animals[0] = &cat;
    animals[1] = &homeCat;
    animals[2] = &showCat;
    animals[3] = &champion;

    for (int i = 0; i < 4; i++)
    {
        animals[i]->showInfo(); // виртуальный вызов
        animals[i]->makeSound(); // виртуальный вызов
        cout << endl;
    }

    // РАННЕЕ СВЯЗЫВАНИЕ
  
    cout << "РАННЕЕ СВЯЗЫВАНИЕ" << endl;
    cat.sleep();
    cout << endl;


    // ПЕРЕГРУЗКА ОПЕРАТОРОВ СРАВНЕНИЯ

    cout << "ОПЕРАТОРЫ > <" << endl;

    if (cat > homeCat)
        cout << cat.getName() << " старше " << homeCat.getName() << endl;
    else
        cout << homeCat.getName() << " старше " << cat.getName() << endl;

    cout << endl;

  
    // ШАБЛОН КЛАССА
   
    cout << "ШАБЛОН КЛАССА" << endl;

    CatContainer<Cat> container;
    container.add(cat);
    container.add(homeCat);
    container.showCount();

    cout << endl;


    // ШАБЛОН ФУНКЦИИ

    cout << "ШАБЛОН ФУНКЦИИ" << endl;

    Cat older = olderCat(cat, homeCat);

    cout << "Более взрослая кошка: " << endl;
    older.showInfo();

    cout << endl;

  
    // СТАТИКА
 
    cout << "СТАТИЧЕСКОЕ ПОЛЕ" << endl;

    cout << "Создано объектов: "
        << Cat::getObjectCount()
        << endl;

    cout << endl;


    // ОПЕРАТОРЫ + - * /

    cout << "ОПЕРАТОРЫ + - * / " << endl;

    Cat c1("Барсик", 3);
    Cat c2("Мурка", 2);

    Cat sum = c1 + c2;
    Cat diff = c1 - c2;
    Cat mul = c1 * 2;
    Cat div = c1 / 2;

    cout << "Сложение: " << endl;
    sum.showInfo();

    cout << endl;

    cout << "Вычитание: " << endl;
    diff.showInfo();

    cout << endl;

    cout << "Умножение: " << endl;
    mul.showInfo();
    cout << endl;

    cout << "Деление: " << endl;
    div.showInfo();

    cout << endl;

    return 0;
}
