#include<iostream>
using namespace std;
#definie T[n][m]=[100][100];
bool matieres_valide(bool T[n][m],int n,int m,int i){
	for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
        	
            cout <<T[i][j] << " ";
        }
        cout << endl;
    }
}
int main(){
	int n,m;

 	cout<<"saisir le nombres d'etudiant et le nombre du modules "<<endl;
 	cin>>n>>m;
 	
 	int T[n][m];
 	
 	for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
        	cout<<"saisir le ligne"<<i+1<<endl;
            cin >> T[i][j];
        }
    }
    
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout <<T[i][j] << " ";
        }
        cout << endl;
    }
	 return 0;
}

