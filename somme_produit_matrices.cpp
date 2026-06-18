#include <iostream>
using namespace std;

int main() {
    int n, m;

    cout << "Donner le nombre de lignes : ";
    cin >> n;
    cout << "Donner le nombre de colonnes : ";
    cin >> m;

    int A[10][10], B[10][10], S[10][10], P[10][10];

    // Saisie de la matrice A
    cout << "\nSaisie de la matrice A :\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> A[i][j];
        }
    }

    // Saisie de la matrice B
    cout << "\nSaisie de la matrice B :\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> B[i][j];
        }
    }

    // Calcul de la somme
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            S[i][j] = A[i][j] + B[i][j];
        }
    }

    // Initialisation du produit à 0
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            P[i][j] = 0;
        }
    }

    // Calcul du produit (si matrice carrée)
    if (n == m) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                for (int k = 0; k < m; k++) {
                    P[i][j] += A[i][k] * B[k][j];
                }
            }
        }
    }

    // Affichage de la somme
    cout << "\nMatrice Somme :\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << S[i][j] << " ";
        }
        cout << endl;
    }

    // Affichage du produit
    if (n == m) {
        cout << "\nMatrice Produit :\n";
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cout << P[i][j] << " ";
            }
            cout << endl;
        }
    } else {
        cout << "\nLe produit n'est pas possible (matrices non carrees).\n";
    }

    return 0;
}

