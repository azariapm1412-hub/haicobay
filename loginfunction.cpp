#include <iostream>
using namespace std;

bool login(string username, string password){
	string actualUsername = "Aza";
	string actualPass = "196";
	if(actualUsername == username && actualPass == password) {
		cout << "Login Success\n";
		return true;
		} 
	else {
		cout << "login failed\n";
		return false;
		};
	}

int main() {
	bool loginSuccess;
	string a, b;
	do{
		cout << "input username :"; cin >> a;
		cout << " input password :"; cin >> b;
		loginSuccess = login(a, b);
		}
	while(!loginSuccess);
	return 0;
	}


