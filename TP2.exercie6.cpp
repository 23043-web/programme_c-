#include <iostream>
using namespace std;

int main() {
    int nombre;
    cout << "Entrez un nombre entier : ";
    cin >> nombre;

    // Cas particuliers
    if (nombre <= 1) {
        cout << "Le nombre n'est pas premier." << endl;
        return 0; // Fin du programme
    }

    // Vérification de la primalité
    bool estPremier = true;

    for (int i = 2; i * i <= nombre; i++) { // On teste jusqu'à vnombre
        if (nombre % i == 0) { // Si divisible par i
            estPremier = false;
            break; // Pas besoin de continuer
        }
    }

    // Affichage du résultat
    if (estPremier) {
        cout << "Le nombre est premier." << endl;
    } else {
        cout << "Le nombre n'est pas premier." << endl;
    }

    return 0;
}

