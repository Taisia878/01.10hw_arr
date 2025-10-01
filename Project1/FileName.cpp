#include <iostream>
#include <time.h>
using namespace std;

int main()
{
	//Написать програму которая вычисляет прибыль фирмы 
//за 6 месяцев.Пользователь вводит прибыль фирмы за 
//каждый месяц

//const int SIZE = 6;
//int arr[SIZE];
//int profit = 0;
//
//for (int i = 0; i < SIZE; i++)
//{
//	cout << "Enter profit for 6 mounth -> " << i + 1 << " -> ";
//	cin >> arr[i];
//	profit += arr[i];
//}
//for (int i = 0; i < SIZE; i++)
//{
//	cout << arr[i] << "\t";
//}
//cout << endl;
//cout << "profit = " << profit << endl;

	//Написать программу которая выводит одномерный
	//массив в обратном порядке.
//srand(time(NULL));
//const int size = 10;
//int arr[size]{};
//for (int i = 0; i < size; i++)
//{
//arr[i] = rand() % 1000;
//}
//for (int i = 0; i < size; i++)
//{
//cout << arr[i] << "\t";
//}
//cout << endl;
//for (int i = size - 1; i >= 0; i--)
//{
//cout << arr[i] << "\t";
//}
	

	//Задание 3.
	// Пользователь вводит длину сторон пятиугольника, каждая сторона заноситься в массив, необходимо  вычислить периметр пятиугольника (периметр — сумма всех сторон).

	const int SIZE = 5;
	int arr[SIZE];
	int P = 0;

	for (int i = 0; i < SIZE; i++)
	{
		cout << "Enter -> " << i + 1 << " -> ";
		cin >> arr[i];
		P += arr[i]; 
	}
	for (int i = 0; i < SIZE; i++)
	{
		cout << arr[i] << "\t";
	}
	cout << endl;
	cout << "P = " << P << endl;


}