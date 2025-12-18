#include <iostream>
#include <iomanip> 
#include <Windows.h>

using namespace std;


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));

    const int SIZE = 15;
    int arr[SIZE];
    int range_min, range_max, user_value;

    cout << "Введите минимальное значение диапазона: ";
    cin >> range_min;
    cout << "Введите максимальное значение диапазона: ";
    cin >> range_max;

    srand(time(0));

    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % (range_max - range_min + 1) + range_min;
    }

    cout << "Массив: ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Введите значение для сравнения: ";
    cin >> user_value;

    int sum = 0;
    for (int i = 0; i < SIZE; i++) {
        if (arr[i] < user_value) {
            sum += arr[i];
        }
    }

    cout << "Сумма элементов меньше " << user_value << ": " << sum << endl;

    return 0;
}