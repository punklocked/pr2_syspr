#include <iostream>
using namespace std;

int PositiveAmount(int arr[]) //Функция подсчёта положительных элементов массива
{
    int count = 0;
    for (int i = 0; i < 10; i++)
    {
		if (arr[i] > 0) //Если элемент массива больше нуля, увеличиваем счётчик
            count++;
    }
    return count;
}

int main()
{
    setlocale(LC_ALL, "RU");
    int array[10];
    for (int i = 0; i < 10; i++) //Цикл заполнения массива значениями
    {
        cout << "Введите элемент массива " << i + 1 << ": ";
        cin >> array[i];
	}
	cout << "Количество положительных элементов: " << PositiveAmount(array) << endl;
}
