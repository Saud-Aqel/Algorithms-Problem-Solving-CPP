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

			cout << setw(4) << arr2[i][j];
		}
		cout << endl;
	}
}

bool IsIdentityMatrixes(int Matrix1[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{

			if (i == j && Matrix1[i][j] != 1)
				return false;
			else if (i != j && Matrix1[i][j] != 0)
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


	if (IsIdentityMatrixes(Matrix1, 3, 3))
		cout << "\nYes: Matrix is Identity\n";
	else
		cout << "\nNo: Matrix is NOT Identity\n";


	system("pause>0");

}