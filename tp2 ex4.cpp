#include <iostream>
using namespace std;

int main() {
    int nombre,chiffre, inverse = 0;

    cout << "Entrez un nombre entier : ";
    cin >> nombre;
    int count=0 ;

    int temp = nombre;

    while (nombre != 0) {
        chiffre = nombre % 10;   
        inverse = inverse * 10 + chiffre; 
        nombre /= 10;    
		count++;
    }

    cout << "Le nombre " << nombre << " inversé est : " << inverse << endl;
    cout << "le longueur du nombre est" << count ;

    return 0;
}

