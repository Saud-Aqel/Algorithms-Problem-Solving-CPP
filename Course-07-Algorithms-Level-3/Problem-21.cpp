#include <iostream>
using namespace std;

void PrintFibonacciUsingLoob(short Number)
{
	int FebNumber = 0;
	int Prev1 = 0, Prev2 = 1;
	cout << " 1  ";
	for (int i = 2; i <= Number; i++)
	{
		FebNumber = Prev1 + Prev2;




		cout << FebNumber << "  ";
		Prev1 = Prev2;
		Prev2 = FebNumber;


	}

	cout << endl;
}
int main()
{
	PrintFibonacciUsingLoob(10);

}