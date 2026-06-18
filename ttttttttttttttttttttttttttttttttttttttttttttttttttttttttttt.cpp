#include<iostream>
using namespace std;

bool estPalindrome(string str, int start, int end) {
    if (start >= end) return true;
    if (str[start] != str[end]) return false;
    return estPalindrome(str, start + 1, end - 1);
}

int main() {
    string str;
    cout << "Entrez une chaîne : ";
    cin >> str;
    if (estPalindrome(str, 0, str.length() - 1))
        cout << "C'est un palindrome." << endl;
    else
        cout << "Ce n'est pas un palindrome." << endl;
    return 0;
}

