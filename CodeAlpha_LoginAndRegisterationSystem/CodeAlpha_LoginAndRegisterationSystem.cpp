#include <iostream>
#include<vector>
#include<string>
#include <fstream>
using namespace std;
void saveUser(string userName, string password)
{
	string fileName = userName + ".txt";

	ofstream file(fileName);

	file << password << endl;

	file.close();
}
void registration(string userName,string password, vector<pair<string, string>> &users)
{
	for (int i = 0;i<int(users.size());++i)
	{
		if (userName == users[i].first)
		{
			cout << "This user name is already exits\n";
			return;
		}
	}
	if (isalpha(userName[0]) && userName.length() >= 3 && userName.length() <= 16)
	{
		cout << "account is created successfully\n";
		users.push_back({ userName,password });
		saveUser(userName, password);
	}
	else
	{
		cout << "Invalid User Name";
		return;
	}

}
void login(string userName, string password)
{
	string fileName = userName + ".txt";

	ifstream file(fileName);

	if (!file)
	{
		cout << "user name is not exist\n";
		return;
	}

	string storedPassword;
	getline(file, storedPassword);

	file.close();

	if (storedPassword == password)
	{
		cout << "login successfully\n";
		return;
	}
	else
	{
		cout << "incorrect password!\n";
	}
}

int main()
{
	vector<pair<string, string>> users;
	string userName;
	cout << "Enter user Name plz?\n";
	cin >> userName;
	string password;
	cout << "Enter strong password\n";
	cin >> password;
	char ans;
	cout << "Do You Want create New account[N/Y]\n";
	cin >> ans;
	if (ans == 'Y' || ans == 'y')
		registration(userName, password, users);
	else
		login(userName, password);
	return 0;
}
