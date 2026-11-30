
#include <iostream>
using namespace std;
void swap(int* a, int* b);
int main()
{
    //Zad 2.1
    /*
    const int size = 3;
    int tab[size] = { 10,15,20 };
    for(int i=0; i < size; i++)
    {
        cout <<"Numer indeksu: "<<i<<" Wartosc tablicy: "<< tab[i] << endl;
	}
    cout << endl;
    int* ptr[size];
    for (int i = 0; i < size; i++) {
        ptr[i] = &tab[i];
		cout << "Numer indeksu: " << i << " Wartosc elementu wskazywanego: " << *ptr[i] << endl;
    }
    */
    //Zad2.2
    /*
    const int size = 3;
    int tab[size] = { 10,15,20 };
    int* p;
    p = &tab[0];
    for (int i = 0; i < size; i++) {
		cout << "Adres elementu tablicy: " << p << " Wartosc elementu tablicy: " << *p << endl;
        p++;
    }
    */
	//Zad2.3
    /*
    int a;
    int b;
	cout << "Podaj liczbe a: ";
	cin >> a;
	cout << "Podaj liczbe b: ";
	cin >> b;
	cout << "Zamiana: " << endl;
	swap(&a, &b);
	cout << "a: " << a << endl;
	cout << "b: " << b << endl;
    */
    //Zad1
    /*
    int zmienna;
    int* wskaznik = &zmienna;
    cout << "Podaj liczbe: ";
	cin >> *wskaznik;
	cout << "Wartosc zmiennej: " << zmienna << endl;
    */
    //Zad2
    /*
	int jakas_tablica[10] = { 8, 15, 20, 25, 30, 35, 40, 45, 50, 55 };
    for (int i = 0; i < 10; i++)
    {
		cout << jakas_tablica[i] << "\t";
    }
    int* wsk;
    wsk = &jakas_tablica[7];
    *wsk = 77;
    cout << endl;
	cout << "Zmiana wartosci: " << endl;
    cout << endl;
    for (int i = 0; i < 10; i++)
    {
        cout << jakas_tablica[i] << "\t";
    }
    */
    /*
    //Zad2.1
    int tab[10] = { 0 };
	cout << "tablica przed zmiana wartosci: " << endl;
    for(int i = 0; i < 10; i++)
    {
        cout << tab[i] << "\t";
	}
    cout << endl;
	cout << "Tablica po zmianie wartosci: " << endl;
    int* wsk = &tab[0];
    for (int i = 0; i < 10; i++)
    {
        *wsk = 9;
        wsk++;
		cout << tab[i] << "\t";
		
    }
    */
    //Zad3
    int n;
	cout << "Jaki ma byc rozmiar tablicy? ";
    cin >> n;
    float* ptr = new float [n];
    for(int i=0; i < n; i++)
    {
        ptr[i] = i;

	}
    float* wsk = &ptr[n - 1];
    while (1) {
        wsk--
            if()
    }

	

    
}
void swap(int* a, int* b) {
		int temp = *a;
        *a = *b;
		*b = temp;
    }
