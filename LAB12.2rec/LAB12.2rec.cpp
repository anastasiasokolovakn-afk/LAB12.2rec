#include <iostream> 
#include <Windows.h>    

using namespace std;

struct Elem
{
	Elem* link;
	int info;
};
void createListRec(Elem*& L, int n, int i = 1)
{
	if (i > n)
	{
		L = NULL; 
		return;
	}

	int info;
	cout << "№" << i << ":"; cin >> info;

	L = new Elem;       
	L->info = info;    

	createListRec(L->link, n, i + 1);
}
void printListRec(Elem* L, int i = 1)
{
	if (L == NULL)
		return;
	cout << i << ":" << L->info << endl;
	printListRec(L->link, i + 1);
}
int AmountNegativeElementsRec(Elem* L)
{
	if (L == NULL)
		return 0;

	int current = (L->info < 0) ? 1 : 0;

	return current + AmountNegativeElementsRec(L->link);
}
void DeleteRec(Elem*& L)
{
	if (L == NULL)
		return;
	DeleteRec(L->link);
	delete L;
	L = NULL;
}
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Elem* L = NULL;
	int n;
	cout << "Введіть кількість елементів n: ";
	cin >> n;

	createListRec(L, n); cout << endl;
	printListRec(L); cout << endl;

	cout << "Кількість від'ємних елементів: " << AmountNegativeElementsRec(L) << endl;

	DeleteRec(L);
}
