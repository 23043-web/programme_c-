#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Entrez un entier N : ";
    cin >> n;

    cout << "Nombres premiers inferieurs à " << n << " : ";

    for (int i = 2; i < n; i++) {
        bool estPremier = true;

        
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                estPremier = false;
                break;
            }
        }

        if (estPremier) {
            cout << i << " ";
        }
    }

    cout << endl;
    return 0;
}

