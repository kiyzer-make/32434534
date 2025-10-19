#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	int num, m_s, m_n, m, sum;
	system ("color 2");
	num = 1;
	
	while (num != 0)
		{
		cin >> num;
		m = num;
		sum = 0;
		
		while (m != 0)
		{
		cout << m % 10 << " ";
		sum += m % 10;
		cout << endl << sum;
		m = m / 10;
		}
		
		if (m_s < sum)
		{
			m_s = sum;
			m_n = num;
		}
		
	}
	cout << "Число " << m_n << " имеет наибольшую сумму цифр: " << m_s;
}
