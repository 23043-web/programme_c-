#include<iostream>
using namespace std;

int main(){
	int U ,r,nombre;
	do {
        cout << "Entrez un nombre  entier superieur a zero : ";
        cin >> nombre;
        if (nombre<=0){
            cout << " le nombre doit etre superieur a zero" << endl;
        }
    } while (nombre<=0);
    
    U=nombre; 
    r=0;

    
    while (U != 1) {
        if (U%2==0) {
            U =U/2; 
        } 
		else {
            U = 3*U+1;
        }
        r++;
    }

    
    cout << "Pour nombre =  " <<nombre<< "  le plus petit indice r tel que U_r = 1 est : " << r << endl;
	return 0;
}
