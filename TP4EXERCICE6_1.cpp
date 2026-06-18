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
	int tableau[]={1,2,3,4,5,6,7,8,9,10} ;
	
	
	nbrElement=sizeof(tableau)/sizeof(tableau[0]);
	
	affichage(tableau,nbrElement);
	
	return 0;
}
