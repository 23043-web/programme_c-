#include<iostream>
#include<time.h>
#include<stdlib.h>
using namespace std;

void affichage(int tableau[nbrElement], int nbrElement){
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
	
	
	int nbrElement=20;
	int tableau[nbrElement] ;
	cout<<"saisir le nombre d'elment "<<endl;
	
	srand (time(NULL));
	for(int i=0;i<nbrElement;i++){
		tableau[i]=rand() % 201 - 100;
		cin>>tableau[i];
	}
	
	affichage(tableau,nbrElement);
	return 0;
}
