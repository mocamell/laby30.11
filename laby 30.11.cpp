
#include <iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
void swap(int* a, int* b);
float srednia(int* tab, int n);
void Zadanie9();
void Zadanie10();
void zadanie10statystyki(int*** tab, int x, int y, int z, double* srednia, int* minimum, int* maksimum);
void Zadanie9Statystyki(int tab[2][2][2], double* srednia, int* maksimum, int* minimum);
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
    /*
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
       
        cout << *wsk << endl;
            if (*wsk == 0) {
                break;
            } 
            wsk--;
    }
    delete[] ptr;
    */
/*
//Zad4
srand(time(NULL));
int n;
cout << "Podaj rozmiar tablicy: ";
cin >> n;
int* tab = new int[n];

for (int i = 0; i < n; i++) {
    tab[i] = rand() % 100 + 1;
    cout << tab[i] << "\t";

}
cout << endl;
cout << "Srednia arytmetyczna z wartosci z tablicy: "<< srednia(tab,n) << endl;

	
delete[]tab;
   */
//Zad5
/*
srand(time(NULL));
int n;
cout << "Podaj rozmiar tablic: ";
cin >> n;
int* wsk = new int[n];
int* wsk2 = new int[n];
cout << "Tablica 1: " << endl;
for (int i = 0; i < n; i++) {
    wsk[i] = rand() % 100 + 1;
    cout << wsk[i] << "\t";
}
cout << endl;
cout << "Tablica 2: " << endl;
for (int i = 0; i < n; i++) {
    wsk2[i] = rand() % 100 + 1;
    cout << wsk2[i] << "\t";
}
cout << endl;
cout << "Suma dwch wektorow: " << endl;
for (int i = 0; i < n; i++) {
    int suma = 0;
    suma= wsk[i] + wsk2[i];
    cout << suma << "\t";
}
cout << endl;
cout << "Iloczyn: " << endl;
for (int i = 0; i < n; i++) {
    int mn = 0;
    mn = wsk[i]*wsk2[i];
    cout << mn << "\t";
}
int mniejszy = wsk[0];
int wiekszy = wsk[0];
for (int i = 0; i < n; i++) {
    if (wsk[i] > wiekszy) {
        wiekszy = wsk[i];
    }
    if (wsk[i] < mniejszy) {
        mniejszy = wsk[i];
    }
}
int roznica = wiekszy - mniejszy;
cout << endl;
cout << "Roznica miedzy najwiekszym a najmniejszym elementem pierwszej tablicy: " << roznica << endl;
int mniejszy2 = wsk2[0];
int wiekszy2 = wsk2[0];
for (int i = 0; i < n; i++) {
    if (wsk2[i] > wiekszy2) {
        wiekszy2 = wsk2[i];
    }
    if (wsk2[i] < mniejszy2) {
        mniejszy2 = wsk2[i];
    }
}
int roznica2 = wiekszy2 - mniejszy2;
cout << endl;
cout << "Roznica miedzy najwiekszym a najmniejszym elementem drugiej tablicy: " << roznica2 << endl;
delete[] wsk;
delete[]wsk2;
 
*/
//Zad6
/*
int n;
cout << "Podaj rozmiar macierzy kwadratowych: ";
cin >> n;
int** macierz1 = new int* [n];
for (int i = 0; i < n; i++) {
    int* lol = new int[n];
    macierz1[i] = lol;
}
int** macierz2 = new int* [n];
for (int i = 0; i < n; i++) {
    int* xd = new int[n];
    macierz2[i] = xd;
}
cout << "Podaj wartosci pierwszej macierzy: " << endl;
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        int w;
        cin >> w;
        macierz1[i][j] = w;
    }
}
cout << "Podaj wartosci drugiej macierzy: " << endl;
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        int w;
        cin >> w;
        macierz2[i][j] = w;
    }
}
cout << "Pierwsza macierz: " << endl;
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        cout << macierz1[i][j] << "\t";
    }
    cout << endl;
}
cout << endl;
cout << "Druga  macierz: " << endl;
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        cout << macierz2[i][j] << "\t";
    }
    cout << endl;
}
cout << "Dodawanie macierzy: " << endl;
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        int suma = 0;
        suma = macierz1[i][j] + macierz2[i][j];
        cout << suma << "\t";
    }
    cout << endl;
}
*/
//Zad7
/*
int n;
cout << "Podaj rozmiar macierzy kwadratowych: ";
cin >> n;
int** macierz1 = new int* [n];
for (int i = 0; i < n; i++) {
    int* lol = new int[n];
    macierz1[i] = lol;
}
int** macierz2 = new int* [n];
for (int i = 0; i < n; i++) {
    int* xd = new int[n];
    macierz2[i] = xd;
}
cout << "Podaj wartosci pierwszej macierzy: " << endl;
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        int w;
        cin >> w;
        macierz1[i][j] = w;
    }
}
cout << "Podaj wartosci drugiej macierzy: " << endl;
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        int w;
        cin >> w;
        macierz2[i][j] = w;
    }
}
cout << "Pierwsza macierz: " << endl;
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        cout << macierz1[i][j] << "\t";
    }
    cout << endl;
}
cout << endl;
cout << "Druga  macierz: " << endl;
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        cout << macierz2[i][j] << "\t";
    }
    cout << endl;
}
cout << "Mnozenie macierzy: " << endl;
for (int i = 0;i < n;i++) {
    for (int j = 0;j < n;j++) {
        int mnozenie = 0;
        for (int k = 0;k < n;k++) {

             mnozenie+= macierz1[i][k] * macierz2[k][j];
             
        }
      cout << mnozenie << "\t";
    } 
    cout << endl;
}
*/
//Zad8
/*
int rows, cols;
cout << "Podaj ile ma byc kolumn: ";
cin >> cols;
cout << "Podaj ile ma byc rzedow: ";
cin >> rows;
int** macierz = new int* [rows];
for (int i = 0; i < rows; i++) {
    int* tmp = new int[cols];
    macierz[i] = tmp;
}
int** transp = new int* [rows];
for (int i = 0;i < rows;i++) {
    transp[i] = new int[rows];
}
cout << "Podaj wartosci macierzy: " << endl;
for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
        int w = 0;
        cin >> w;
        macierz[i][j] = w;
    }
}
cout << endl;
cout << "Twoja macierz: " << endl;
for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
        cout << macierz[i][j] << "\t";
    }
    cout << endl;
}
for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols; j++) {
        transp[j][i] = macierz[i][j];
        
    }
}

cout << "Macierz transponowana: " << endl;
for (int i = 0; i < cols; i++) {
    for (int j = 0; j < rows; j++) {
        cout << transp[i][j] << "\t";
    }
    cout << endl;
}
delete[]macierz;
delete[]transp;
*/
//Zad9
/*
Zadanie9();
*/
/*
//Zad10i11
Zadanie10();
*/

}

//Zad10i11
void Zadanie10() {
    srand(time(NULL));
    int x, y, z;
    cout << "Podaj wymiary tablicy trojwymiarowej: " << endl;
    cin >> x >> y >> z;

    int*** tablica = new int** [x];
    for (int i = 0;i < x;i++) {
        tablica[i] = new int* [y];
        for (int j = 0;j < y;j++) {
            tablica[i][j] = new int[z];
        }
    }
    cout << "Wylosowana tablica: " << endl;
    for (int i = 0;i < x;i++) {
        for (int j = 0;j < y;j++) {
            for (int k = 0;k < z;k++) {
                tablica[i][j][k] = rand() % 217 - 2;
                cout << tablica[i][j][k] << "\t";
            }
            cout << endl;
        }
    }
    double srednia = 0.0;
    int minimum = 0;
    int maksimum = 0;

    zadanie10statystyki(tablica, x, y, z, &srednia, &minimum, &maksimum);
    cout << endl;
    cout << "Statystyki: " << endl;
    cout << "Srednia: " << srednia << endl;
    cout << "Minimum: " << minimum << endl;
    cout << "Maksimum: " << maksimum << endl;
}
void zadanie10statystyki(int*** tab, int x, int y, int z, double* srednia, int* minimum, int* maksimum) {
    int suma = 0;
    *minimum = tab[0][0][0];
    *maksimum = tab[0][0][0];
    for (int i = 0;i < x;i++) {
        for (int j = 0;j < y;j++) {
            for (int k = 0;k < z;k++) {
                int aktualna = tab[i][j][k];
                suma += aktualna;
                if (aktualna > *maksimum) {
                    *maksimum = aktualna;

                }
                if (aktualna< *minimum) {
                    *minimum = aktualna;
                }
            }
        }
    }
    int liczbae = x * y * z;
    *srednia = suma / liczbae;

}
float srednia(int* tab, int n) {
    float sr = 0;
    for (int i = 0;i < n; i++) {
        sr += tab[i];
    }
    sr = sr / n;
    return sr;

}
void swap(int* a, int* b) {
		int temp = *a;
        *a = *b;
		*b = temp;
    }
void Zadanie9() {
    int tablica[2][2][2] = {
        { { 67,8 },{ 8,32 } },
        { { 42,0 },{ 21,37 } }
    };
    double srednia = 0.0;
    int maksimum = 0;
    int minimum = 0;

    Zadanie9Statystyki(tablica, &srednia, &maksimum, &minimum);

    cout << "Statystyki: " << endl;
    cout << "Srednia: " << srednia << endl;
    cout << "Maksimum: " << maksimum << endl;
    cout << "Minimum: " << minimum << endl;

}
void Zadanie9Statystyki(int tab[2][2][2], double* srednia, int* maksimum, int* minimum) {
    *maksimum = tab[0][0][0];
    *minimum = tab[0][0][0];
    int suma = 0;
    for (int i = 0; i < 2;i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                int aktualny = tab[i][j][k];
                suma += aktualny;
                if (aktualny > *maksimum) {
                    *maksimum = aktualny;

                }
                if (aktualny < *minimum) {
                    *minimum = aktualny;
                }
            }
        }
    }
    *srednia = suma / 8.0;
}