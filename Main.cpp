#include <time.h>
#include <math.h>
#include <ctime>
#include <iostream>
#include <chrono>
#pragma comment (linker, "/STACK:32000000")
using namespace std;
long double factorial(long double num) {
	if (num < 0)
		return 0;
	else if (num == 0)
		return 1;
	return (long double)num * factorial(num - 1);
}
int main()
{
	setlocale(LC_ALL, "ru");
	long double n, N; // количество итераций
	double x, sin = 0;
	cout << "Введите x для которого надо найти sin: ";
	cin >> x;
	cout << "Число итераций N: ";
	cin >> N;
	clock_t startclock = clock(); // ctime
	auto start = chrono::high_resolution_clock::now(); // chrono (более точный)
	for (n = 1; n <= N; n++)
		sin += ((pow(-1, n - 1) * pow(x, 2 * n - 1)) / factorial(2 * n - 1));
	auto end = chrono::high_resolution_clock::now();  // Конец измерения времени
	clock_t endclock = clock();
	double timeclock = difftime(endclock, startclock) / CLOCKS_PER_SEC;
	chrono::duration<double> elapsed = end - start; // вычисление прошедшего времени
	cout << "sin " << x << " = " << sin << endl;
	cout << "Время выполнения (chrono): " << elapsed.count() << " секунд" << endl;
	cout << "Время выполнения (ctime): " << timeclock << " секунд" << endl;
	system("pause");
}