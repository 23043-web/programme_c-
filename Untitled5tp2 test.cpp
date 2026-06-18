#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); // Initialiser la graine pour les nombres aléatoires

    int nombreAleatoire = 10 + rand() % 191; // Générer un nombre entre 10 et 200
    int nombre;
    int essaisRestants = 10;

    cout << "Devinez le nombre que j'ai choisi entre 10 et 200." << endl;

    for (int i = 0; i < 10; i++) {
        cout << "Tentative " << i + 1 << " sur 10. Entrez votre nombre : ";
        cin >> nombre;

        if (nombre < nombreAleatoire) {
            cout << "C'est plus grand." << endl;
        } else if (nombre > nombreAleatoire) {
            cout << "C'est plus petit." << endl;
        } else {
            cout << "Bravo ! Vous avez deviné le nombre " << nombreAleatoire << " en " << i + 1 << " tentative(s) !" << endl;
            return 0; // Terminer le programme si l'utilisateur devine correctement
        }

        essaisRestants--;
        if (essaisRestants == 0) {
            cout << "Désolé, vous avez dépassé vos 10 essais. Le nombre était " << nombreAleatoire << "." << endl;
            return 0;
        }
    }

    return 0;
}

