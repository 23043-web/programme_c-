#include <iostream>
#include<math.h>
using namespace std ;
unsigned long long factorielleIterative(int n) {
    unsigned long long resultat = 1;
    for (int i = 1; i <= n; ++i) {
        resultat *= i;
    }
    return resultat;
}

int main() {
    int nombre;
    cout << "Entrez un nombre : ";
    cin >> nombre;

    if (nombre < 0) {
        cout << "La factorielle n'accepte pas les nombres negatifs"<<endl;
    }
	else {
        cout << "La factorielle de " <<(nombre) << " est " << factorielleIterative(nombre) << endl;
    }
    double somme=1.0, fact=1.0 ,puissance=1.0;
    for (int i = 1; i < 20; i++) {
    	 puissance *= nombre ;
		 fact=fact*i;
		 
		 somme +=  puissance / fact;
    }
	cout <<somme;

    return 0;
}
