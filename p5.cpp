#include <iostream>
#include <string>
using namespace std;
int main()
{
	int a = 0;
	int n = 0;
	int max = 0;
	
	cin >> n; //кол-во чисел
	
	for (int i = 0; i < n; ++i)
	{
		cin >> a;
		if ((a % 10 == 9) && (a > max))
		max = a;
	}
	cout << max << '\n';
}
 
