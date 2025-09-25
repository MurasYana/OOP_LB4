#pragma once
#include <string>
#include <string.h>
using namespace std;
class Bankomat
{
private:
	int identNumber;       //Ідентифікаційний номер (наприклад 1, 2, 3 ...)
	int summNow;           //10-1000
	int maxInDay;          //Максимальна сума для зняття у день
	int minInDay;          //Мінімальна сума для зняття у день 
public:
	Bankomat();																   // конструктор за замовчуванням
	Bankomat(int identNumber, int summNow, int maxInDay, int minInDay);        //перший конструктор,який реалізує всі поля
	Bankomat(int identNumber, int summNow, int maxInDay);                      //конструктор без мінімального значення, встановлюється 
	//за замовчуванням
	Bankomat(int identNumber, int summNow);                            //не задаються мін і макс значення


	Bankomat init(int identNumber, int moneyNow, int min, int max);  //Метод ініціалізації полів 
	void read();   // метод зчитування даних об'єкта з клавіатури
	void display();   //виведення на екран полів об'єкта
	int downloadMoney(int summa);
	int downloadMoney(int summa, string format);   //формат суми(грн , долари).
	Bankomat operator+(int summAdd);	//завантаження грошей у банкомат, з вказанням суми
	Bankomat operator+(Bankomat b1);
	int whitdrawMoney(int summa);
	int withdrawMoney(int summa, string format);
	Bankomat operator-(int summWithdraw);   //Зняття грошей з банкомату, з вказанням суми зняття у дужках
	Bankomat operator-(Bankomat b1);
	string toString();   //Виведення на екран суми що залишилася з перетворення у string

	//mono

};
