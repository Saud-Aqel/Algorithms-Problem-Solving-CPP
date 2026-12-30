#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;
int RandNumber(int from, int to)
{
	int randNumber = rand() % (to - from + 1) + from;
	return randNumber;
}

void FillMatrisWithRandomNumbers(int arr1[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			arr1[i][j] = RandNumber(1, 10);
		}
	}
}

void PrintMatrix(int arr2[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{

			printf("%0*d   ", 2, arr2[i][j]);
		}
		cout << endl;
	}
}

int SumMatrix(int arr2[3][3], short Rows, short Cols)
{
	int Sum = 0;

	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{

			Sum += arr2[i][j];
		}
	}

	return Sum;
}

int main() {
	srand((unsigned)time(NULL));

	int Matrix[3][3];

	FillMatrisWithRandomNumbers(Matrix, 3, 3);
	cout << "\nMatrix 1:" << endl;
	PrintMatrix(Matrix, 3, 3);
	cout << "\nSum Of Matrix:" << SumMatrix(Matrix, 3, 3) << endl;


	return 0;
}