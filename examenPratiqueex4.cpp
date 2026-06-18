#include <iostream>
using namespace std;

#define MAX 100
#define max 100

int transpose(int t[MAX][max], int n, int m, int result[MAX][max]) {
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            result[i][j] = t[j][i];
        }
    }
    
}

int main() {
    int n, m;
    cout <<"saisir le nombre de ligne et le nombre colonne"<<endl;
    cin >> n >> m;
    int t[MAX][max], result[MAX][max];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> t[i][j];
        }
    }

    transpose(t, n, m, result);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
