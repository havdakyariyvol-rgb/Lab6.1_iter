#include <iostream>
#include <iomanip>
#include <ctime>
#include <Windows.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High);
void Print(int* a, const int size);
int Count(int* a, const int size);
int Sum(int* a, const int size);
void Zero(int* a, const int size);

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    srand((unsigned)time(NULL));

    const int n = 24;
    int a[n];
    int Low = -50;
    int High = 15;

    Create(a, n, Low, High);
    cout << "Початковий масив:" << endl;
    Print(a, n);

    int count = Count(a, n);
    int sum = Sum(a, n);
    Zero(a, n);

    cout << "Кількість елементів за критерієм: " << count << endl;
    cout << "Сума елементів за критерієм: " << sum << endl;
    cout << "Модифікований масив:" << endl;
    Print(a, n);

    return 0;
}

void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

void Print(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

int Count(int* a, const int size)
{
    int count = 0;
    for (int i = 0; i < size; i++)
        if (a[i] < 0 || a[i] % 2 != 0)
            count++;
    return count;
}

int Sum(int* a, const int size)
{
    int s = 0;
    for (int i = 0; i < size; i++)
        if (a[i] < 0 || a[i] % 2 != 0)
            s += a[i];
    return s;
}

void Zero(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        if (a[i] < 0 || a[i] % 2 != 0)
            a[i] = 0;
}