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

void FillMatrisWithRandomNumbers(int arr[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			arr[i][j] = RandNumber(1, 100);
		}
	}
}

void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			cout << setw(3) << arr[i][j] << "  ";
		}
		cout << endl;
	}
}

int RowSum(int arr[3][3], short RowNumber, short Cols)
{
	int Sum = 0;
	for (int j = 0; j <= Cols - 1; j++)
	{
		Sum += arr[RowNumber][j];
	}
	return Sum;
}

void SumMatrixRowsInArray(int arr[3][3], int arrSum[3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		arrSum[i] = RowSum(arr, i, Cols);
	}
}

void PrintRowsSumArray(int arrSum[3], short Rows)
{
	cout << "\nThe Follwing are the Sum Of in Array:" << endl;
	for (int i = 0; i < Rows; i++)
	{
		cout << "Row " << i + 1 << " Sum = " << arrSum[i] << endl;
	}
}
int main() {
	srand((unsigned)time(NULL));

	int arr[3][3];
	int arrSum[3];
	FillMatrisWithRandomNumbers(arr, 3, 3);
	cout << "The Follwing is a 3*3 random matris:" << endl;
	PrintMatrix(arr, 3, 3);

	cout << "\n**********************\n";

	SumMatrixRowsInArray(arr, arrSum, 3, 3);
	PrintRowsSumArray(arrSum, 3);
	return 0;
}