#include <iostream>
using namespace std;

void swap_heap(int& x, int& y)
{
    int temp = y;
    y = x;
    x = temp;
}

void heapify_asc(int* mass, int n, int i)
{
    int big = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    if (l < n && mass[l] > mass[big])
        big = l;
    if (r < n && mass[r] > mass[big])
        big = r;
    if (big != i)
    {
        swap_heap(mass[i], mass[big]);
        heapify_asc(mass, n, big);
    }
}

void heapify_desc(int* mass, int n, int i)
{
    int small = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    if (l < n && mass[l] < mass[small])
        small = l;
    if (r < n && mass[r] < mass[small])
        small = r;
    if (small != i)
    {
        swap_heap(mass[i], mass[small]);
        heapify_desc(mass, n, small);
    }
}

// Пирамидальная сортировка, по возрастанию
void heap_sort_asc(int* mass, int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify_asc(mass, n, i);
    for (int i = n - 1; i > 0; i--)
    {
        swap_heap(mass[0], mass[i]);
        heapify_asc(mass, i, 0);
    }
}

// Пирамидальная сортировка, по убыванию
void heap_sort_desc(int* mass, int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify_desc(mass, n, i);
    for (int i = n - 1; i > 0; i--)
    {
        swap_heap(mass[0], mass[i]);
        heapify_desc(mass, i, 0);
    }
}
