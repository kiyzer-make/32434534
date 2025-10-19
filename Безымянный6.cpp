#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
int main()
{
	const int N = 5;
	srand(time(0));
	int array[N];
	int count = 1;
	while (count > 0)
	{
	count = 0;
		for (int i = 0; i < N; i++)
	{
		array[i] = rand() % 101;
	}
	
		for (int i = 0; i < N; i++)
	{
		cout << array[i] << " ";
	}
	
	for (int i = 0; i < N - 1; i++)
		{
			if(array[i > array[i+1]])
			{
				swap(array[i], array[i+1]);
				count++;
			}
				
		}
	}
	
	using namespace std;
void st(int x, char ch)
{
	string str (x, ch);
	cout << str << endl;
}
int max(int n1, int n2)
{
	if (n1 > n2)
	{
		return n2;
	}
		
	if (n1 < n2)
	{
	return n1;
	}
	
	if (n1 = n2)
	{
	return n1;
	}
}

	
	
	

}
