#include <iostream>
using namespace std;

struct Address { //Структура для хранения адреса
	char street[255];
	char city[100];
	char zipcode[20];
};

Address SetAddress() { //Функция для ввода адреса
	Address address;
	cout << "Введите улицу: ";
	cin.getline(address.street, 255);
	cout << "Введите город: ";
	cin.getline(address.city, 100);
	cout << "Введите почтовый индекс: ";
	cin.getline(address.zipcode, 20);
	return address; //Возврат структуры Address
}

void GetAddress(Address address) { //Функция для вывода адреса
	cout << "Улица: " << address.street << endl;
	cout << "Город: " << address.city << endl;
	cout << "Почтовый индекс: " << address.zipcode << endl;
}

int main()
{
	setlocale(LC_ALL, "RU");
	Address address = SetAddress(); //Вызов функции ввода адреса
	GetAddress(address); //Вызов функции вывода адреса
}