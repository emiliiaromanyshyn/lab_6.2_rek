#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
void FillArray(int* a, int size, int i = 0)
{
	if (i == size)
		return;
	a[i] = 4 + rand() % 13;
	FillArray(a, size, i + 1);
}
void PrintArray(const int* a, int size, int i = 0)
{
	if (i == size)
	{
		cout << endl;
		return;
	}
	cout << setw(4) << a[i];
	PrintArray(a, size, i + 1);
}
void Inverse(int* a, int n, int i=0)
{
	if (i >= n - 1)
		return;
	int tmp = a[i];
	a[i] = a[i+1];
	a[i+1] = tmp;
		Inverse(a, n, i +2);
}
int main()
{
	srand((unsigned)time(NULL));
	const int n = 5;
	int a[2 * n];
	FillArray(a, 2 * n);
	PrintArray(a, 2 * n);
	Inverse(a, 2 * n);
	PrintArray(a, 2 * n);
	return 0;
}





