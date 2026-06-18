#include<iostream>
#include<cmath>
using namespace std ;

int main(){
	
	int binaire,reste,nombre,i,choix;
	
    cout << "1==>> pour Convertir un nombre decimal en binaire\n";
    cout << "2==>> pour Convertir un nombre binaire en decimal\n";
    cout << "entrez 1 ou 2 "<<endl;
    cin >> choix;
	
	if(choix==1){
		cout<<"entrer un entier "<<endl;
		cin >>nombre;
		i=0;
		binaire=0;
		while(nombre!=0){
			reste=nombre%2;
			nombre=nombre/2;
			binaire= binaire+reste*pow(10,i);
			i++;
		}
	cout<<binaire<<endl;
	}
	else if(choix==2){
		
		
			cout<<"entre un nombre binaire" <<endl;
			cin>>binaire;
			nombre=0;
			while(binaire!=0){
			
				reste=binaire%10;
				binaire=binaire/10;
				if(reste!=0 && reste!=1){
					cout<<"nombre binaire invalide "<<endl;
					break;
			}
			nombre= nombre+reste*pow(2,i);
			i++;
		}
		
		cout<<nombre;
		
	}
	else {
		cout<<"erreur "<<endl;
	}
	return 0;
}
