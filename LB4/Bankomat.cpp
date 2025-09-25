#include "Bankomat.h"
#include <iostream>
#include <string>
#include <string.h>
using namespace std;
Bankomat::Bankomat(int identNumber, int summNow, int maxInDay, int minInDay)
{
    this->identNumber = identNumber;
    if (summNow < 0) {
        this->summNow = 10000;
    }
    else {
        this->summNow = summNow;
    }
    if (minInDay < 10) {
        this->minInDay = 10;
    }
    else {
        this->minInDay = minInDay;
    }
    if (maxInDay > summNow) {
        this->maxInDay = this->summNow;
    }
    else {
        this->maxInDay = maxInDay;
    }
}
Bankomat::Bankomat()
{
    identNumber = 123;
    summNow = 10000;
    minInDay = 10;
    maxInDay = summNow;
}
Bankomat::Bankomat(int identNumber, int summNow, int maxInDay)
{
    minInDay = 10;
    this->identNumber = identNumber;
    if (summNow < 0) {
        this->summNow = 10000;
    }
    else {
        this->summNow = summNow;
    }
    if (maxInDay > summNow) {
        this->maxInDay = this->summNow;
    }
    else {
        this->maxInDay = maxInDay;
    }
}
Bankomat::Bankomat(int identNumber, int summNow)
{
    this->identNumber = identNumber;
    if (summNow < 0) {
        this->summNow = 10000;
    }
    else {
        this->summNow = summNow;
    }

    minInDay = 10;
    maxInDay = this->summNow;
}
Bankomat Bankomat::init(int identNumber, int moneyNow, int min, int max)
{
    Bankomat tmp;
    tmp.identNumber = identNumber;
    if (moneyNow < 0) {                   //перевірка щоб сума у банкоматі була додатня, інакше за замовчуванням сума  = 1000
        tmp.summNow = 1000;
    }
    else {
        tmp.summNow = moneyNow;

    }
    if (min < 10) {                //Мінімальне значення має бути більше 10(номіналу), інакше за замовчуванням min = 10
        tmp.minInDay = 10;
    }
    else {
        tmp.minInDay = min;
    }
    if (max > tmp.summNow) {           //максимальна сума не має перевищувати суму у банкоматі, інаше за замовчуванням max = сумі у банкоматі
        tmp.maxInDay = moneyNow;
    }
    else {
        tmp.maxInDay = max;
    }
    return tmp;
}

void Bankomat::read()
{    //виконуємо ті ж самі перевірки як і в методі init, але з можливістю введення повторно коректних даних
    cout << "Введіть ідентифікаційний номер банкомату: ";
    cin >> identNumber;
    cout << "Введіть суму,яка зараз знаходиться у банкоматі:";
    cin >> summNow;
    while (summNow < 0) {
        cout << "Некоректне значення! Введіть інше значення: ";
        cin >> summNow;
    }
    cout << "Введіть мінімальне значення зняття готівки з банкомату: ";
    cin >> minInDay;
    while (minInDay < 10) {
        cout << "Некоректне значення! Введіть інше значення: ";
        cin >> minInDay;
    }
    cout << "Введіть максимальне значення зняття готівки з банкомату: ";
    cin >> maxInDay;
    while (maxInDay > summNow) {
        cout << "Некоректне значення! Введіть інше значення: ";
        cin >> maxInDay;
    }
    cout << endl;

}

void Bankomat::display()
{  //виводммо уусі поля на екран
    cout << "Ідентифікаційни номер банкомату - " << identNumber << endl;
    cout << "Сума, яка наявна у банкоматі - " << summNow << endl;
    cout << "Мінімальне значення зняття готівки у день - " << minInDay << endl;
    cout << "Максимальне значення зняття готівки у день - " << maxInDay << endl;
    cout << endl;
}


int Bankomat::downloadMoney(int summa)
{
    cout << "Завантаження грошей у банкомат." << "+" << summa << endl;
    summNow = summNow + summa;
    return summNow;
}

int Bankomat::downloadMoney(int summa, string format)
{
    cout << "Завантаження грошей у банкомат." << "+" << summa << format << endl;
    summNow = summNow + summa;
    return summNow;
}

Bankomat Bankomat::operator+(int summAdd)
{   
    cout << "Завантажено " << summAdd << endl;
    summNow = summNow + summAdd;
    return Bankomat();
}

Bankomat Bankomat::operator+(Bankomat b1)
{
    Bankomat tmp;
    cout << "Завантаження грошей у банкомат." << endl;
    tmp.identNumber = this->identNumber + b1.identNumber;
    tmp.summNow = this->summNow + b1.summNow;
    tmp.maxInDay = this->maxInDay + b1.maxInDay;
    tmp.minInDay = this->minInDay + b1.maxInDay;
    return tmp;
}



int Bankomat::whitdrawMoney(int summa)
{   //виконується перевірка сума зняття менша за максимум і більша за мінімум.Також має вийти видати номаналом 10-1000 суму, і сума не більша за суму у банкомті
    while (summa > maxInDay || summa < minInDay || (summa % 10 != 0 && summa % 1000 != 0) || summa > summNow) {
        cout << "Значення яке ви хочете зняти не підходить, введіть інше: ";
        cin >> summa;
    }
    summNow = summNow - summa;
    cout << "Ви успішно зняли: " << summa << endl;

    return summNow;
}

int Bankomat::withdrawMoney(int summa, string format)
{
    cout << "Зняття готівки." << endl;
    while (summa > maxInDay || summa < minInDay || (summa % 10 != 0 && summa % 1000 != 0) || summa > summNow) {
        cout << "Значення яке ви хочете зняти не підходить, введіть інше: ";
        cin >> summa;
    }
    summNow = summNow - summa;
    cout << "Ви успішно зняли: " << summa << format << endl;

    return summNow;
}

Bankomat Bankomat::operator-(int summWithdraw)
{
    while (summWithdraw > maxInDay || summWithdraw < minInDay || (summWithdraw % 10 != 0 && summWithdraw % 1000 != 0) || summWithdraw > summNow) {
        cout << "Значення яке ви хочете зняти не підходить, введіть інше: ";
        cin >> summWithdraw;
    }
    cout << "Знято " << summWithdraw << endl;
    summNow = summNow - summWithdraw;
    return Bankomat();
}

Bankomat Bankomat::operator-(Bankomat b1)
{
    Bankomat tmp;
    cout << "Зняття готівки." << endl;
    while (b1.summNow > this->maxInDay || b1.summNow < this->minInDay || (b1.summNow % 10 != 0 && b1.summNow % 1000 != 0) || b1.summNow > this->summNow) {
        cout << "Значення яке ви хочете зняти не підходить, введіть інше: ";
        cin >> b1.summNow;
    }
    tmp.identNumber = this->identNumber + b1.identNumber;
    tmp.summNow = this->summNow - b1.summNow;
    tmp.maxInDay = this->maxInDay - b1.maxInDay;
    tmp.minInDay = this->minInDay - b1.minInDay;
    return tmp;
}

string Bankomat::toString()
{
    string tmp;
    tmp = to_string(summNow);
    cout << "Сума грошей, що залишилася у банкоматі: " << tmp << endl;
    cout << endl;

    return tmp;
}