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

bool AreTypicalMatrixes(int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{

			if (Matrix1[i][j] != Matrix2[i][j])
				return false;
		}
	}

	return true;
}

int main() {
	srand((unsigned)time(NULL));

	int Matrix1[3][3], Matrix2[3][3];

	FillMatrisWithRandomNumbers(Matrix1, 3, 3);
	cout << "\nMatrix 1:" << endl;
	PrintMatrix(Matrix1, 3, 3);

	FillMatrisWithRandomNumbers(Matrix2, 3, 3);
	cout << "\nMatrix 2:" << endl;
	PrintMatrix(Matrix2, 3, 3);

	if (AreTypicalMatrixes(Matrix1, Matrix2, 3, 3))
		cout << "Yes: both Matrix are Typicals\n";
	else
		cout << "No: Matrix are NOT Typicals\n";


	system("pause>0");

}