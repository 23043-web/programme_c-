#include<iostream>
using namespace std;
/*
decl
saisir par utis
afi
jeu
*/

int main(){
	/*int taille ;
	int tableau[]={30,2,49,4,5,6};
	cout<<"donner le taille"<<endl;
	cin>>taille;
	cout<<"saisir les indices du tableau"<<endl;
	for(int i=0;i<=taille;i++){
		cout<<"saisir indices "<<i+1<<endl;
		cin>>tableau[i];
	}    
	
	for(int i=0;i<=taille;i++){
		
		cout<<tableau[i]<<"  ";
	}
*/

/* matrice 

declar
inser paar 
affichage
jeu
*/


int ligne,colonnes;
cout<<"donner nombre de ligne "<<endl;
cin>>ligne;
cout<<"donner nombre du colonnes"<<endl;
cin>>colonnes;
int matrice[ligne][colonnes];


cout<<"saisir les elements du matrices"<<endl;
//saisi matrice
for(int i=0;i<ligne;i++){
	
	for(int j=0;j<colonnes;j++){
		cin>>matrice[i][j];
	}
}
//afficher le matrice
for(int i=0;i<ligne;i++){
	
	for(int j=0;j<colonnes;j++){
	
		cout<<matrice[i][j]<<" ";
	}
	cout<<endl;
}

return 0;
}
