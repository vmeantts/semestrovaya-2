#ifndef UTILS_H
#define UTILS_H

#include "Cat.h"

using namespace std;

// шаблонная функция, возвращает наиболее взрослую кошку 

template <typename T1, typename T2>
const Cat& olderCat(const T1& cat1, const T2& cat2)
{
    if (cat1 > cat2)
    {
        return cat1;
    }

    return cat2;
}

#endif