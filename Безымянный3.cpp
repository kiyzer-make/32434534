#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;
int main()
{
	srand(time(0));
	int n = 10;
	int a = 0;
	int b = 0;
	int c = 0;	
	
	for (int i = 0; i < n; ++i)
	{
	a = 1 + rand() % 10;
	b = 1 + rand() % 10;
	cout << a << " + " << b << " = ";
	
	if (c == a + b)
		cout << " +\n";
	else
		cout << " -\n";
	}
}
