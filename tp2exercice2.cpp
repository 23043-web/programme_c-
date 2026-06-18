#include <iostream> 
using namespace std ;

int main() {
    int nombre;
    cout << "Entrez un nombre : ";
    cin >> nombre;

    if (nombre < 0) {
        cout << "La factorielle n'accepte pas les nombres negatifs"<<endl;
        
    }

    double somme=1.0, fact=1.0 ,puissance=1.0;
    for (int i = 1; i < 20; i++) {
    	 puissance *= nombre ;
		 fact*=i;
		 
		 somme +=  puissance / fact;
    }
	cout <<somme;

    return 0;
}
