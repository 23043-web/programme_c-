#include <iostream>
using namespace std;

int main() {
    // Série a) Toujours 5
    cout << "Serie a): ";
    for (int i = 0; i < 10; i++) {
        cout << 5 << " ";
    }
    cout << endl;

    // Série b) 0 à 9
    cout << "Serie b): ";
    for (int i = 0; i < 10; i++) {
        cout << i << " ";
    }
    cout << endl;

    // Série c) 20 à 30
    cout << "Serie c): ";
    for (int i = 20; i <= 30; i++) {
        cout << i << " ";
    }
    cout << endl;

    // Série d) 10 à 0
    cout << "Serie d): ";
    for (int i = 10; i >= 0; i--) {
        cout << i << " ";
    }
    cout << endl;

    // Série e) Puissances de 2
    cout << "Serie e): ";
    int value = 1;
    for (int i = 0; i < 10; i++) {
        cout << value << " ";
        value *= 2;
    }
    cout << endl;

    // Série f) +3 à chaque itération
    cout << "Serie f): ";
    value = 3;
    for (int i = 0; i < 10; i++) {
        cout << value << " ";
        value += (i + 1); // +3, +6, +10, ...
    }
    cout << endl;

    // Série g) Série de Fibonacci
    cout << "Serie g): ";
    int a = 1, b = 1, next;
    cout << a << " " << b << " ";
    for (int i = 2; i < 10; i++) {
        next = a + b;
        cout << next << " ";
        a = b;
        b = next;
    }
    cout << endl;

    return 0;
}

