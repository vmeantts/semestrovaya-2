#ifndef CATCONTAINER_H
#define CATCONTAINER_H

#include <iostream>
#include <vector>

using namespace std;

// Шаблонный класс.

template<typename T>
class CatContainer
{
private:

    vector<T> objects;

public:

    // Добавление объекта
    void add(const T& object)
    {
        objects.push_back(object);
    }

    // Вывод количества объектов
    void showCount() const
    {
        cout << "Количество элементов в контейнере: "
            << objects.size()
            << endl;
    }
};

#endif
