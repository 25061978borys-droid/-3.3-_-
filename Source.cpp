#include <iostream>

using namespace std;

struct Elem
{
	Elem* next,
		* prev;
	int info;
};

void buildList(Elem*& L, int value)
{
	Elem* tmp = new Elem;
	tmp->info = value;
	tmp->next = L;
	tmp->prev = NULL;
	if (L != NULL)
	{
	L->prev = tmp;
}
	L = tmp;
}


void printList(Elem* L)
{
	while (L != NULL)
	{
		cout << L->info << " ";
		L = L->next;
	}
	cout << endl;
}

int countElements(Elem* L, int value)
{	int count = 0;
	while (L != NULL)
	{
		if (L->info == value)
		{
			count++;
		}
		L = L->next;
	}
	return count;
}

void deleteList(Elem*& L)
{
	while (L != NULL)
	{
		Elem* tmp = L;
		L = L->next;
		delete L->prev;
	}
}

int main()
{
	Elem* L = NULL;
	int Targetvalue = 5;

	buildList(L, 1);
	buildList(L, 2);
	buildList(L, 3);
	buildList(L, 4);
    buildList(L, 5);
	buildList(L, 5);

	cout << "List: ";
	printList(L);
	
	int result = countElements(L, Targetvalue);

	cout << "Number of elements with value " << Targetvalue << ": " << result << endl;

	deleteList(L);

	return 0;
}