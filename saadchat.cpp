#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, m;
    cout << "Entrez le nombre d'etudiants : ";
    cin >> n;
    cout << "Entrez le nombre de modules : ";
    cin >> m;
    
    int T[n][m];
    
    cout << "Entrez les valeurs de la matrice (1 pour valide, 0 pour non valide) :" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int val;
            cin >> val;
            T[i][j] = (val == 1);
        }
    }
    
    int etudiants_tous_valides = 0;
    int modules_tous_valides = 0;
    
    // Vérifier le nombre d'étudiants ayant validé tous les modules
    for (int i = 0; i < n; i++) {
        bool valide = true;
        for (int j = 0; j < m; j++) {
            if (!T[i][j]) {
                valide = false;
                break;
            }
        }
        if (valide) etudiants_tous_valides++;
    }
    
    // Vérifier le nombre de modules validés par tous les étudiants
    for (int j = 0; j < m; j++) {
        bool valide = true;
        for (int i = 0; i < n; i++) {
            if (!T[i][j]) {
                valide = false;
                break;
            }
        }
        if (valide) modules_tous_valides++;
    }
    
    cout << "Nombre d'etudiants ayant valide tous les modules : " << etudiants_tous_valides << endl;
    cout << "Nombre de modules valides par tous les etudiants : " << modules_tous_valides << endl;
    
    return 0;
}

