#include <iostream>
using namespace std;

class Human
{
private:
	unsigned short age;
	string name;
public:
	void getInfo()
	{
		cout << "\nИмя: ";
		cin >> name;
		cout << "\nВозраст: ";
		cin >> age;
		for (age; age < 0; age = 1);
	}
	void showInfo()
	{
		cout << "\nИмя: " << name;
		cout << "\nВозраст: " << age;
	}
};

class Car
{
private:
	unsigned short age;
	string marka;
public:
	void getInfo();
};

int main(void)
{
	Human start;
	start.getInfo();
	start.showInfo();
}