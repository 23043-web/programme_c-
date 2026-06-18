#include <iostream>
#include <cmath>
#include <string>
#include <sstream> // Pour std::stringstream
#include <limits>

using namespace std;

// Fonction pour convertir un entier en chaîne (alternative à to_string)
string intToString(int n) {
    stringstream ss;
    ss << n;
    return ss.str();
}

// Fonction pour vérifier si un nombre binaire est valide
bool estBinaireValide(const string& binaire) {
    for (size_t i = 0; i < binaire.length(); ++i) {
        char c = binaire[i];
        if (c != '0' && c != '1') {
            return false;
        }
    }
    return true;
}

// Fonction pour convertir un nombre binaire en décimal
int binaireEnDecimal(const string& binaire) {
    int decimal = 0;
    int puissance = 0;

    for (int i = binaire.length() - 1; i >= 0; --i) {
        int bit = binaire[i] - '0';
        decimal += bit * pow(2, puissance);
        puissance++;
    }

    return decimal;
}

// Fonction pour convertir un nombre décimal en binaire
string decimalEnBinaire(int decimal) {
    if (decimal == 0) return "0";
    
    string binaire = "";

    while (decimal > 0) {
        int reste = decimal % 2;
        binaire = intToString(reste) + binaire; // Remplacement de to_string par intToString
        decimal /= 2;
    }

    return binaire;
}

int main() {
    int choix;
    cout << "Choisissez une option :\n";
    cout << "1. Convertir un nombre décimal en binaire\n";
    cout << "2. Convertir un nombre binaire en décimal\n";
    cout << "Votre choix : ";
    cin >> choix;

    if (cin.fail()) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Entrée invalide. Veuillez entrer un nombre.\n";
        return 1;
    }

    if (choix == 1) {
        int decimal;
        cout << "Entrez un nombre décimal : ";
        cin >> decimal;

        if (cin.fail() || decimal < 0) {
            cout << "Entrée invalide. Veuillez entrer un nombre entier positif.\n";
            return 1;
        }

        string binaire = decimalEnBinaire(decimal);
        cout << "Le nombre binaire correspondant est : " << binaire << "\n";

    } else if (choix == 2) {
        string binaire;
        cout << "Entrez un nombre binaire : ";
        cin >> binaire;

        if (estBinaireValide(binaire)) {
            int decimal = binaireEnDecimal(binaire);
            cout << "Le nombre décimal correspondant est : " << decimal << "\n";
        } else {
            cout << "Le nombre binaire saisi n'est pas valide.\n";
        }

    } else {
        cout << "Choix invalide. Veuillez relancer le programme.\n";
    }

    return 0;
}

