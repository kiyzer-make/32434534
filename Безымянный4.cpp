#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;
int main()
{
	string ab = "יצףךוםדרשחץתפûגאןנמכהז‎ÿקסלטעüב‏¸", l, word;
	system ("color 2");
	int r_d;	
	
	srand (time(0));
	for (int i = 0; i < 12; i++)
	{
		r_d = rand() % 33;
		l = l + ab[r_d] + " ";
	}
	cout << l;
	cin >> word;
	
	while (word != 0){
	
	
	for (int i = 0; i < word.size(); i++)
	{
		if (l.find(word[i]) != string::npos)
		{
			l.erase(l.find(word[i]), 2);
		}
	}
	cout << endl << l;
	}
}
