#include <iostream>
using namespace std;

// Fonction pour calculer la transposée d'une matrice carrée
void transpose(int n, int matrix[][100], int result[][100]) {
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            result[j][i] = matrix[i][j];
        }
    }
}

// Fonction pour afficher une matrice
void printMatrix(int n, int matrix[][100]) {
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    int n;
    cout << "Entrez la taille de la matrice carrée : ";
    cin >> n;

    int matrix[100][100];
    int result[100][100];

    cout << "Entrez les éléments de la matrice (ligne par ligne) : " << endl;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> matrix[i][j];
        }
    }

    // Calcul de la transposée
    transpose(n, matrix, result);

    cout << "La matrice transposée est : " << endl;
    printMatrix(n, result);

    return 0;
}

