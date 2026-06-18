#include <iostream>
#include <cctype> // pour isalpha() et islower()
using namespace std;

int main() {
    string mot;
    bool est_valide = false;

    while (!est_valide) {
        cout << "Saisissez un mot en minuscules contenant uniquement des lettres alphabetiques (a - z) : " << endl;
        cin >> mot;

        est_valide = true;

        // Vérifier chaque caractère du mot
        for (char c : mot) {
            if (!isalpha(c) || !islower(c)) {
                est_valide = false;
                cout << "Le mot contient des caracteres non valides. Veuillez reessayer." << endl;
                break;
            }
        }
    }

    cout << "Le mot est valide." << endl;
    return 0;
}

