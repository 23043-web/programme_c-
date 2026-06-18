#include<iostream>
using namespace std;

int main(){
	int n,m,nombre_matier,nombre_eti;
	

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
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
          if(T[i][j]>10){
          	nombre_matier++;
		  } 
		  if(T[i][j]>10){
		  	nombre_eti++;
		  }
        }
        cout << endl;
        
    
}
cout<<"le nombre de matiere valide pour les etudiant"<<nombre_matier;
cout << endl;
cout<<"le nombre d'etidiant ayant valide tout les matieres"<<nombre_eti;
	 return 0;
}

