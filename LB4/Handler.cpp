#include <iostream>
#include <Windows.h>
#include "Bankomat.h"
#include <string>
using namespace std;

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	Bankomat a(1, 45000, 30000, 2000);
	Bankomat b(2, 10000, 8000, 1000);
	Bankomat c, d;
	a.display();
	a.downloadMoney(2000, "UAH");
	a.withdrawMoney(3000, "UAH");
	a.toString();
	b.display();
	b + 3000;
	b - 2500;
	b.toString();
	c = a + b;
	c.toString();
	d = a - b;
	d.toString();


//	a.display();
//	b.display();
//	c = a - b;
//	c.display();
//	c.toString();

	return 0;
}