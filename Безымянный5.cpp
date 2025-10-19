#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
int main()
{
	const int N = 5;
	srand(time(0));
	int array[N];
	int array1[N] = {-1, -2, -3, -4, -5};
	
		for (int i = 0; i < N; i++)
	{
		array[i] = rand() % 101;
	}
	
	
	
	for (int i = 0; i < N / 2; i++)
	{
		int t = array[0 + i];
		array[0 + i] = array[(N-1) - 1];
		array[(N-1) - 1] = t;
	}
	
	for (int i = 0; i < N; i++)
	{
		cout << array[i] << " ";
	}
	
	
	
}
