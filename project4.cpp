#include <iostream>
using namespace std;
int main(){
	int ag, am, ad, b, mm, md = 0;
	
	cout <<"¬ведите текущий год: "; 
	do
	{
	cin >> ag;
	if (ag < 1800)
	} while (ag <)
	cout <<"¬ведите текущий мес€ц: "; 
	cin >> am;
	cout <<"¬ведите текущий день: "; 
	cin >> ad;
	
	cout <<"¬ведите год ¬ашего рождени€: "; 
	cin >> b;
	
	if (ag - b > 18)
	{
	cout << "¬ам можно выдовать права.";
	}
	
	else if (ag - b < 18)
	{
	cout << "¬ам е получитьс€ получить права.";
	}
	
	else if (ag - b == 18)
	{
	if (mm < am)
	cout << "¬ведите мес€ц вашего рождени€.";
	cin >> mm;
	}
	
	else if (mm > am)
	{
	cout << "¬ам е получитьс€ получить права.";
	}
	
	else if (mm == am)
	{
	if (md < ad)
	cout << "¬ведите день вашего рождени€.";
	cin >> md;
	}
	
	else if (md >= ad)
	{
	cout << "¬ам е получитьс€ получить права.";
	}
}




























