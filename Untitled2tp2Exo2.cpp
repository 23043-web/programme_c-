#include <iostream>
#include <cmath> // Pour utiliser les fonctions mathématiques si nécessaire
using namespace std;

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
        cout << "La factorielle n'accepte pas les nombres négatifs" << endl;
    } else {
        cout << "La factorielle de " << nombre << " est " << factorielleIterative(nombre) << endl;
    }

    // Calcul de la somme (série exponentielle e^nombre)
    double somme = 1.0; // e^x commence par 1 (terme initial)
    double fact = 1.0;  // Factorielle initialisée à 1
    double puissance = 1.0; // x^0 = 1

    for (int i = 1; i < 20; i++) {
        puissance *= nombre;   // Calcul de x^i
        fact *= i;             // Calcul de i!
        somme += puissance / fact; // Ajout du terme à la somme
    }

    cout << "L'approximation de e^" << nombre << " est : " << somme << endl;

    return 0;
}

