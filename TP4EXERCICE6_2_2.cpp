#include<iostream>
using namespace std;

void affichage(int tableau[ ], int nbrElement){
	int max,min;
	max = tableau[0];
	min = tableau[0];
	
	for(int i=0;i<nbrElement;i++){
		if(tableau[i]>max){
			max=tableau[i];
		}
		if(tableau[i]<min){
			min=tableau[i];
		}
	}
	cout<<"le maximum indices du tableau est : "<<max<<endl;
	cout<<"le minimum indices du tableau est : "<<min<<endl;
}
int main(){

	int nbrElement;
	int tableau[nbrElement] ;
	cout<<"saisir le nombres d'element "<<endl;
	cin>>nbrElement;
	
	cout<<"saisir"<<nbrElement<<"entiers"<<endl;
	
	for(int i=0;i<nbrElement;i++){
		cout<<"saisir entier "<<i+1<<endl;
		cin>>tableau[i];
	}
	affichage(tableau,nbrElement);
	
	return 0;
}
