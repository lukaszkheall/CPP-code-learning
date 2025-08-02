#include <iostream>
#include <string>
using namespace std;

int main()
{
    
cout << "Ilu uczniow mam ocenic?" << endl;
int iloscUczniow;

float ocena;
float kolejnaOcena = 0;
float iloscOcen = 0;
cin >> iloscUczniow;
for (int i=1;i<=iloscUczniow;i++)
{
    
    cout << "Uczen: " << i << endl;
    cout << "Wpisz oceny: ";
    while (true)
    {

    cin >> ocena;
    if (ocena == -1){
    break;
    }
    iloscOcen+=1;
    kolejnaOcena += ocena;
    
    }
    cout << kolejnaOcena << endl;
    cout << iloscOcen << endl;
    float srednia = kolejnaOcena/iloscOcen;
    cout << "Srednia ocen = "<< srednia << endl;
    
}
return 0;
}