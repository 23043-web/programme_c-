#include <iostream>

using namespace std;

int main() {
    int n, somme = 0, count = 0;
    double moyenne;
  
    while (true) {
    	  cout << "Entrez des entiers positifs (nombre négatif pour arrêter) : " << endl;
        cin >> n;
        if (n < 0) break;
        somme += n;
        count++;
    }
    if (count > 0) {
        moyenne = (double)somme / count;
        cout << "La moyenne de ces " << count << " entiers vaut " << moyenne << endl;
    } else {
        cout << "Aucun entier positif saisi." << endl;
    }
    return 0;
}
