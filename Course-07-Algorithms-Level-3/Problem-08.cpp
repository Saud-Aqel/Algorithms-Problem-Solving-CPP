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

			printf("%0*d  ", 2, arr2[i][j]);
		}
		cout << endl;
	}
}

void PrintMiddRows(int arr2[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			if (i == 1)
				printf("%0*d  ", 2, arr2[i][j]);
		}

	}
}

void PrintMiddCols(int arr2[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			if (j == 1)
				printf("%0*d  ", 2, arr2[i][j]);
		}

	}
}


int main() {
	srand((unsigned)time(NULL));

	int Matrix[3][3];

	FillMatrisWithRandomNumbers(Matrix, 3, 3);
	cout << "Matrix 1:" << endl;
	PrintMatrix(Matrix, 3, 3);
	cout << "Middle Rows:" << endl;
	PrintMiddRows(Matrix, 3, 3);
	cout << "Middle Cols:" << endl;
	PrintMiddCols(Matrix, 3, 3);

	return 0;
}