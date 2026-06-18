#include<iostream>
using namespace std;
int sommeElementNegatif(int tableau[],int taille){
	int somme=0;
	
	for(int i=0;i<taille;i++){
		if(tableau[i]<0){
			somme+=tableau[i];
		}
	}
	return somme;
}
int main(){
	int taille ;
	cout<<"donner le taille"<<endl;
	cin>>taille;
	
	int tableau[taille];
	
	cout<<"saisir les element du table "<<endl;
	for(int i=0;i<taille;i++){
		cout <<"saisir l'indice "<<i+1<<endl;
		cin>>tableau[i];
	}

	cout<<"donc la somme des nombres negatifs est :";
	cout<< sommeElementNegatif(tableau,taille);
	return 0;
}
