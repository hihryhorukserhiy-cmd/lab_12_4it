#include <iostream>
#include <iomanip>
#include <Windows.h>

using namespace std;

typedef int Info;

struct Elem
{
	Elem* link;
	Info info;
};

void Insert(Elem*& L, Info value) {
	Elem* tmp = new Elem;
	tmp->info = value;

	if (L != NULL)
	{
		Elem* T = L;
		while (T->link != L)
			T = T->link;

		T->link = tmp;
	}
	else
	{
		L = tmp;
	}

	tmp->link = L;
}

Info Remove(Elem*& L)
{
	if (L == NULL)
		return -1;
		
	Elem* T = L;
	while (T->link != L)
		T = T->link;

	Info value = L->info;
	if (T != L)
	{
		Elem* tmp = L->link;  
		delete L;
		L = tmp;
		T->link = L;
	}
	else
	{
		delete L;
		L = NULL;
	}
	return value;
}

void Print(Elem* L)
{
	if (L == NULL) return;

	Elem* first = L;
	do {
		cout << setw(4) << L->info;
		L = L->link;
	} while (L != first);
	cout << endl;
}

int Count(Elem* L)
{
	if (L == NULL) return 0;

	Elem* first = L;
	int count = 0;

	do {
		if (L->info < 0)
			count++;
		L = L->link;
	} 
	while (L != first);
	return count;
}


int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	Elem* L = NULL;	

	int el;
	cout << "Введіть кількість елементів: "; cin >> el;
	for (int i=0; i<el; i++)
	{
		int val;
		cout << "Введіть елемент " << i + 1 << ": "; cin >> val;
		Insert(L, val);
	}
	cout << "\nВаш список: ";
	Print(L);

	cout << "--------------------------------" << endl;
	cout << "Кількість від'ємних елементів: " << Count(L) << endl;
	cout << "--------------------------------" << endl;

	while (L != NULL)  Remove(L);
	return 0;
		
}