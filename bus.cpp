#include <iostream>
using namespace std;

// Fonction qui compte le nombre d'occurrences d'un mot dans une phrase
int compterOccurrences(string phrase, string mot) {
    int compteur = 0;
    string motTemp = "";
   
    for (int i = 0; i <= phrase.length(); i++) {
        // Si on rencontre un espace ou la fin de la phrase
        if (phrase[i] == ' ' || i == phrase.length()) {
            if (motTemp == mot) {
                compteur++;
            }
            motTemp = ""; // réinitialiser le mot
        } else {
            motTemp += phrase[i]; // construire le mot caractère par caractère
        }
    }

    return compteur;
}

int main() {
    string phrase, mot;

    cout << "Donner une phrase : ";
    getline(cin, phrase);
    

    cout << "Donner le mot a chercher : ";
    cin >> mot;

    int resultat = compterOccurrences(phrase, mot);

    cout << "Le mot \"" << mot << "\" apparait " << resultat << " fois." << endl;

    return 0;
}

