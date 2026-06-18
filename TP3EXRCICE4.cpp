#include <iostream>
using namespace std;

int main() {
    int N;
    
    // Saisie sécurisée de N > 0
    do {
        cout << "Entrez un entier positif N (> 0) : ";
        cin >> N;
        if (N <= 0) {
            cout << "Erreur : N doit être un entier strictement positif !" << endl;
        }
    } while (N <= 0);
    
    int U = N; // Initialisation de U
    int r = 0; // Compteur pour l'indice r

    // Calcul de la suite de Syracuse
    while (U != 1) {
        if (U % 2 == 0) {
            U = U / 2; // Si pair
        } else {
            U = 3 * U + 1; // Si impair
        }
        r++; // Incrémenter le compteur
    }

    // Résultat
    cout << "Pour N = " << N << ", le plus petit indice r tel que U_r = 1 est : " << r << endl;
    
    return 0;
}

