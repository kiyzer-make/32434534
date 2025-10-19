#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

string dvcc(int n)
{
	string dva = "";
	while (n > 1)
	{
	dva = char(n % 2) + dva;
	n = n / 2;
	}
	dva = char(n) + dva;
	return dva;
	

	
}



int main()
{
	
	cout << dvcc(12);
	
	
	
	
}
