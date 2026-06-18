#include <iostream>
#include <string>
#include <cctype> // Pour isalpha() et tolower()

using namespace std;

// Fonction pour vérifier si un mot est valide (contient uniquement des lettres)
bool estValide(const string& mot) {
    for (size_t i = 0; i < mot.length(); ++i) {
        if (!isalpha(mot[i])) {
            return false; // Retourne faux si un caractère n'est pas alphabétique
        }
    }
    return true;
}

// Fonction pour convertir une chaîne en minuscule
string convertirEnMinuscule(const string& mot) {
    string resultat = mot;
    for (size_t i = 0; i < resultat.length(); ++i) {
        resultat[i] = tolower(resultat[i]); // Convertit chaque caractère en minuscule
    }
    return resultat;
}

// Fonction pour vérifier si un mot est un palindrome
bool estPalindrome(const string& mot) {
    size_t debut = 0;
    size_t fin = mot.length() - 1;

    while (debut < fin) {
        if (mot[debut] != mot[fin]) {
            return false; // Retourne faux si les caractères ne correspondent pas
        }
        debut++;
        fin--;
    }
    return true;
}

int main() {
    string mot;

    // Demander à l'utilisateur de saisir un mot valide
    do {
        cout << "Veuillez entrer un mot en minuscule contenant uniquement des lettres : ";
        cin >> mot;

        // Vérifier si le mot est valide
        if (!estValide(mot)) {
            cout << "Le mot doit contenir uniquement des lettres alphabétiques (a à z).\n";
        }

        // Convertir le mot en minuscule pour uniformiser
        mot = convertirEnMinuscule(mot);

    } while (!estValide(mot));

    // Vérifier si le mot est un palindrome
    if (estPalindrome(mot)) {
        cout << "Le mot \"" << mot << "\" est un palindrome.\n";
    } else {
        cout << "Le mot \"" << mot << "\" n'est pas un palindrome.\n";
    }

    return 0;
}

