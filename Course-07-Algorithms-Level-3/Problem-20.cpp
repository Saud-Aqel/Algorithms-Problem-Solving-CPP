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

			cout << setw(4) << arr2[i][j] << "    ";
		}
		cout << endl;
	}
}

bool IsPalindromMatrixes(int Matrix1[3][3], short Rows, short Cols)
{
	short FirsCol = 0, LastCol = 2;

	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Cols / 2; j++)
		{
			if (Matrix1[i][j] != Matrix1[i][Cols - 1 - i])
				return false;
		}



	}

	return true;

}

int main() {
	srand((unsigned)time(NULL));

	int Matrix1[3][3] = { {1,2,1}, {5,4,5}, {7,7,7} };

	cout << "\nMatrix 1:" << endl;
	PrintMatrix(Matrix1, 3, 3);


	if (IsPalindromMatrixes(Matrix1, 3, 3))
		cout << "\nYes: Matrix is Palindrom\n";
	else
		cout << "\nNo: Matrix is NOT Palindrom\n";


	system("pause>0");

}
