#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	string s1;
	//str1 = "Динозавр ест мармелад";
	
	//cout << str1 << endl;
	
	//cin >> str2; 
	//getline(cin, str2);
	//cout << str2;
	//cout << "Кол-во символов: " << str2.saze << endl; 
	
	//s1 = "Фикус";
//	s2 = "Фокус";
	
//	if (s1 > s2)
//	{
//		cout << "1 >";
//	}
//	else if (s1 < s2)
//	{
//		cout << "2 >";
	
//	}
	
//	else 
//	{
//		cout << "=";
//	}
//}

	getline(cin, s1);
	s1 = "пноьвкэь";
	char findCh = 'н';
	int c = 0;
	 for (int i = 0; i < s1.size(); i++)
	{
		if (findCh == s1[i])
		{
			c++;
		}
	}
	cout << "В строке " << s1 << " встретилось " << c << " символов " << findCh;
}






