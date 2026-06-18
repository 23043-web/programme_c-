#include <iostream>

using namespace std;

int countWordOccurrences(const string& phrase, const string& word) {
    int count = 0;
    string currentWord = "";  

    for (char c : string phrase) {  
        if (c == ' ' || c == '.' || c == ',' || c == '!' || c == '?') {  
            
            if (!currentWord.empty()) {  
                if (currentWord == word) {
                    count++;  
                }
                currentWord = ""; 
            }
        } else {
            currentWord += c;  
        }
    }


    if (!currentWord.empty() && currentWord == word) {
        count++;
    }

    return count;
}

int main() {
    string phrase, word;

    cout << "Entrez une phrase : ";
    getline(cin, phrase);

    cout << "Entrez le mot à rechercher : ";
    cin >> word;

    int occurrences = countWordOccurrences(phrase, word);
    cout << "Le mot \"" << word << "\" apparaît " << occurrences << " fois dans la phrase." << endl;

    return 0;
}

