#include <iostream>
using namespace std;

string LettreC(int n) {

    for (int i = 0; i < n; i++) {
        cout << "*";
    }
    cout <<endl;

    for (int i = 0; i < n - 2; i++) {
        cout << "*" << endl;
    }

   
    for (int i = 0; i < n; i++) {
        cout << "*";
    }
    cout<< endl;
}

int main() {
    int n;

    cout << "Entrez un entier n pour dessiner la lettre C mais attention  la valeur doit etre superieur a trois  : "<<endl ;
    cin >> n;

    if (n < 3) {
        cout << "La valeur doit etre superieur a trois" << endl;
    } 
	else {
        LettreC(n);
    }

    return 0;
}

