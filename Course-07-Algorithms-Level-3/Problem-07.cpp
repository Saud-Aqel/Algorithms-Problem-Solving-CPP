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

void FillMatrisWithOrderNumbers(int arr[3][3], short Rows, short Cols)
{
	short Order = 0;
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			Order++;
			arr[i][j] = Order;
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

void TransposeMatrix(int arr[3][3], int arrTranspose[3][3], short Rows, short Cols)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			arrTranspose[i][j] = arr[j][i];
		}

	}
}


int main() {
	srand((unsigned)time(NULL));

	int arr[3][3]; int arrTranspose[3][3];

	FillMatrisWithOrderNumbers(arr, 3, 3);
	cout << "The Follwing is a 3*3 order matrix:" << endl;
	PrintMatrix(arr, 3, 3);
	cout << "The Follwing is a 3*3 transposed matrix:" << endl;
	TransposeMatrix(arr, arrTranspose, 3, 3);
	PrintMatrix(arrTranspose, 3, 3);
	return 0;
}