#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void fill(int* arr, int size, int min, int max);
void print(int* arr, int size);
void process(int* arr, int size, int& count, int& sum);


int main()
{
	int t[20];
	int count = 0;
	int sum = 0;
	const int min = -14;
	const int max = 7;

	fill(t, 20, min, max);

	cout << "basic array:" << endl;
	print(t, 20);
	cout << endl;

	process(t, 20, count, sum);
	cout << "sum = " << sum << endl;
	cout << endl;
	cout << "count of elements = " << count << endl;
	cout << endl;
	cout << "modificated array:" << endl;
	print(t, 20);
}


void fill(int* arr, int size, int min, int max)
{
	int range = max - min + 1;
	srand(time(NULL));
	for (int i = 0; i < size; ++i)
	{
		arr[i] = min + (rand() % range);
	}
}

void print(int* arr, int size)
{
	for (int i = 0; i < size; ++i)
	{
		cout << setw(5) << arr[i];
	}
	
	cout << endl;
}

void process(int* arr, int size, int& count, int& sum)
{
	for (int i = 0; i < size; ++i)
	{
		if (arr[i] > 0 && i % 4 != 0)
		{
			count++;
			sum += arr[i];
			arr[i] = 0;
		}
	}
}