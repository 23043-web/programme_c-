#include<iostream>
using namespace std;

void paires_indices(int tableau[],int taille,int cible){
	for(int i=0;i<taille-1;i++){
		for(int j=i+1;j<taille;j++){
			if(tableau[i]+tableau[j]==cible){
				cout<<"("<<i<<","<<j<<")"<<endl;
				return;
			}
		}
	}
	cout<<"aucun des paires existe"<<endl;
}
int main(){
	
	int taille,cible;
	cout<<"saisir le taille tableau  "<<endl;
	cin>>taille;
	cout<<"saisir le nombre cible"<<endl;
	cin>>cible;
	int tableau[taille];
	cout<<endl;
	cout<<"saisir"<<taille<<"entiers"<<endl;
	for(int i=0;i<taille;i++){
		cout<<"saisir entier "<<i+1<<endl;
		cin>>tableau[i];
	}

	
	cout<<endl;
	cout<<endl;
	paires_indices(tableau,taille,cible);
	return 0;
}
