#include<iostream>
using namespace std;
int somme_entier(int nombre){
	if(nombre<=0){
		return 0;
	}
	return nombre+somme_entier(nombre-1);
}
int main(){
	int nombre;
	cout<<"saisir un nombre entier"<<endl;
	cin>>nombre;
	cout<<endl;
	cout<<"la somme des entiers de "<<nombre<<" a 0 est : "<<somme_entier(nombre);
	
	return 0;
}
