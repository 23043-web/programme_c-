#include <iostream >


using namespace std ;



int main (){
	
	
	int n,m;
	
	cout <<"saisir le nombre d'etudiant et le nombre de module"<<endl;
	cin >>n>>m;
	
	
	bool T[n][m];
	//saisir un matrice ligne 
	for (int i=0;i<n;i++){
		cout <<"saisir le ligne"<<i+1<<" : "<<endl;
		for (int j=0;j<m;j++){
			cout <<"saisir le colonne numero"<<j+1<<" : "<<endl;
			cin>>T[i][j];
		}
	}
	//affichage
	for (int i=0;i<n;i++){
		
		for (int j=0;j<m;j++){
			cout<<T[i][j];
			
		}
		cout<<endl;
	}
	bool etu=true;
	int count_e=0 ,count_m=0;
	
	for (int i=0;i<n;i++){
		
		for (int j=0;j<m;j++){
			if (T[i][j]!=1){
			etu=false;	
			}
			
			
		}
		if (etu==true){
			count_e++;
		}else{
			etu=true;
		}
		
	}
	
	etu=true;
	
		for (int i=0;i<n;i++){
		
		for (int j=0;j<m;j++){
			if (T[j][i]!=1){
			etu=false;	
			}
			
			
		}
		if (etu==true){
			count_m++;
		}else{
			etu=true;
		}
		
	}
	
	cout <<"le nobre e"<< count_e<<endl;
	cout <<"le nobre m"<< count_m<<endl;
	return 0;
}




