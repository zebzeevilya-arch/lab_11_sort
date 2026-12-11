#include <iostream>
using namespace std;

void swap_obmen(int& x, int& y)
{
    int temp = y;
    y = x;
    x = temp;
}

// Простой обмен, по возрастанию
void prostoy_obmen_sort_asc(int* mass, int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (mass[j] > mass[j + 1])
                swap_obmen(mass[j], mass[j + 1]);
}

// Простой обмен, по убыванию
void prostoy_obmen_sort_desc(int* mass, int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (mass[j] < mass[j + 1])
                swap_obmen(mass[j], mass[j + 1]);
}