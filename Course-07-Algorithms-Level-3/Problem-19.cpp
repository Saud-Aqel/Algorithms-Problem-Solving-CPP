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



bool IsSparseMatrixes(int Matrix1[3][3], short Num, short Rows, short Cols)
{

	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Num)
				return true;

		}

	}

	return false;

}


int MaxNumberInMatrix(int Matrix1[3][3], short Rows, short Cols)
{
	short Max = Matrix1[0][0];

	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{

			if (Matrix1[i][i] > Max)
				Max = Matrix1[i][i];


		}

	}

	return Max;

}

int MinNumberInMatrix(int Matrix1[3][3], short Rows, short Cols)
{
	short Min = Matrix1[0][0];

	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{

			if (Matrix1[i][j] < Min)
				Min = Matrix1[i][j];


		}

	}

	return Min;

}
int main() {
	srand((unsigned)time(NULL));

	int Matrix1[3][3] = { {77,5,12}, {22,20,1}, {1,0,9} };


	cout << "\nMatrix 1:" << endl;
	PrintMatrix(Matrix1, 3, 3);

	cout << "\nMax Number is: ";
	cout << MaxNumberInMatrix(Matrix1, 3, 3) << endl;

	cout << "\n*******************\n";
	cout << "\nMin Number is: ";
	cout << MinNumberInMatrix(Matrix1, 3, 3) << endl;


	system("pause>0");

}