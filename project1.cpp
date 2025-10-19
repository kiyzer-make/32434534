#include <iostream>
using namespace std;
int main(){
	
	cout << "Hello world!";
	
	string n, f, o, g;	
	cout << "Какое у тебя имя?" << endl;
	cin >> n;
	
	cout << "Какая у тебя фамилия?" << endl;
	cin >> f;
	
	cout << "Какое у тебя отчество?" << endl;
	cin >> o;

	cout << "Из какого Вы города?" << endl;
	cin >> g;
	getline(cin, n);
	 
	cout <<  "Здравствуй, " << f << " " << n << " " << o <<"из города:" << g;

	
	return 0;
}
