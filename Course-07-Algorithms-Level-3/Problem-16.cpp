#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;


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

short CountNumberInMatrix(int Matrix1[3][3], int Number, short Rows, short Cols)
{
	short Count = 0;

	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Number)
				Count++;

		}

	}

	return Count;

}



bool IsSparseMatrixes(int Matrix1[3][3], short Rows, short Cols)
{
	short MatrixSize = Rows * Cols;
	return (CountNumberInMatrix(Matrix1, 0, Rows, Cols) > MatrixSize / 2);

}

int main() {
	srand((unsigned)time(NULL));

	int Matrix1[3][3] = { {1,2,0}, {4,1,0}, {0,0,0} };

	cout << "\nMatrix 1:" << endl;
	PrintMatrix(Matrix1, 3, 3);


	if (IsSparseMatrixes(Matrix1, 3, 3))
		cout << "\nYes: Matrix is Sparses\n";
	else
		cout << "\nNo: Matrix is NOT Sparses\n";


	system("pause>0");

}