#include <iostream>
#include <ctime>
#include "Header.h"
using namespace std;

// Вывод массива 
void Vivod(int n, int* arr)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << "\t";
    cout << endl;
}
// Заполнение массива 
void create(int n, int* arr)
{
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 100;
}

int main()
{
    setlocale(LC_ALL, "rus");
    srand(time(NULL));
    int Deistvie = 0;   // выбранное действие: 1 - по убыванию, 2 - по возрастанию, 3 - выход
    while (Deistvie != 3)
    {
        cout << "Выберите действие:" << endl;
        cout << "1. Сортировка массива по убыванию" << endl;
        cout << "2. Сортировка массива по возростанию" << endl;
        cout << "3. Выход" << endl;
        cout << "Ответ: ";
        cin >> Deistvie;

        switch (Deistvie)
        {
        case 1:
        case 2:
        {
            int chois = 0;   // выбранная сортировка: от 1 до 6, 7 - выход
            while (chois != 7)
            {
                cout << endl << "Выберите сортировку:" << endl;
                cout << "1. Простой обмен" << endl;
                cout << "2. Простые вставки" << endl;
                cout << "3. Сортировка Шелл" << endl;
                cout << "4. Быстрая сортировка" << endl;
                cout << "5. Простой выбор" << endl;
                cout << "6. Пирамидальная" << endl;
                cout << "7. Выход" << endl;
                cout << "Ответ: ";
                cin >> chois;

                if (chois >= 1 && chois <= 6)
                {
                    int n;   // количество элементов массива
                    cout << "Введите количество элементов: ";
                    cin >> n;
                    int* num = new int[n];
                    create(n, num);

                    cout << "BBedenniy massiv:" << endl;
                    Vivod(n, num);
                    cout << "--------------------------------------------------" << endl;

                    // Вызов выбранной сортировки: action == 1 - по убыванию, иначе по возрастанию
                    switch (chois)
                    {
                    case 1:   // Сортировка простым обменом
                        if (Deistvie == 1) {
                            prostoy_obmen_sort_desc(num, n);
                        }
                        else {
                            prostoy_obmen_sort_asc(num, n);
                        }
                        break;
                    case 2:   // Сортировка простыми вставками
                        if (Deistvie == 1) {
                            prostye_vstavki_sort_desc(num, n);
                        }
                        else {
                            prostye_vstavki_sort_asc(num, n);
                        }
                        break;
                    case 3:   // Сортировка Шелл
                        if (Deistvie == 1) {
                            shell_sort_desc(num, n);
                        }
                        else {
                            shell_sort_asc(num, n);
                        }
                        break;
                    case 4:   // Быстрая сортировка
                        if (Deistvie == 1) {
                            quick_sort_desc(num, n);
                        }
                        else {
                            quick_sort_asc(num, n);
                        }
                        break;
                    case 5:   // Сортировка простым выбором
                        if (Deistvie == 1) {
                            select_sort_desc(num, n);
                        }
                        else {
                            select_sort_asc(num, n);
                        }
                        break;
                    case 6:   // Пирамидальная сортировка
                        if (Deistvie == 1) {
                            heap_sort_desc(num, n);
                        }
                        else {
                            heap_sort_asc(num, n);
                        }
                        break;
                    }

                    cout << "Отсортированый массив:" << endl;
                    Vivod(n, num);
                    delete[] num;
                }
                else if (chois != 7)
                    cout << "Нет выбранной сортировки" << endl;
            }
            cout << endl;
            break;
        }
        case 3: 
            break;
        default:
            cout << "Нет выбраного действия" << endl << endl;
        }
    }
    return 0;
}
