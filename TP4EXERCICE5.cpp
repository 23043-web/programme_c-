#include <iostream>

using namespace std;

// Fonction pour calculer le PGCD avec l'algorithme d'Euclide
int pgcd(int a, int b) {
    while (b != 0) {
        int reste = a % b;
        a = b;
        b = reste;
    }
    return a;
}

int main() {
    int num1, num2;
    
    // Demande à l'utilisateur d'entrer deux nombres
    cout << "Entrez deux nombres : ";
    cin >> num1 >> num2;

    // Calcul et affichage du PGCD
    cout << "Le PGCD de " << num1 << " et " << num2 << " est : " << pgcd(num1, num2) << endl;

    return 0;
}

