#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
	string rand_word(string words[]){
		
		srand(time(0));
		int rand_int = rand() % sizeof(words);
		return words[rand_int];
		
		
	}

int main()
{
	const int N = 5;
	
	string name[N] = {"Кир", "Кира", "Савелий", "Егор", "Данил"};
	string vr[N] = {"кушает", "пинает", "ломает", "кодит", "покупает"};	
	string noun[N] = {"борьщь", "мяч", "стол", "С++", "огнетушитель"};
	
	
	cout << rand_word(name) << " " << rand_word(vr) << " " << rand_word(noun);
//	int n1, n2;
//	int m = max(n1, n2);
//	str(m, '*');
//	cout << max(20, 51);
//	char ch;
//	cin >> ch;
//	for (int i = 0; i < max; i++)
//	{
///	st(i, ch);
//	}
}

