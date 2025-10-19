#include <iostream>
using namespace std;
int main()
{
	int a = 1;
	int sum = 0;
	while (a != 0)
	{
		cin >> a;
		if ((a < 99) && (a > 1000) && (a % 4 == 0))
		sum += 1;
	}
	cout << sum << '\n';
}
