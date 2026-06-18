#include<iostream>
using namespace std;

int puissance_nombre(int nombre,int puissance){
	if(puissance==0){
		return 1;
	}
	else if(puissance <0){
		return nombre*puissance_nombre(-nombre,puissance-1);
	}
	return nombre*puissance_nombre(nombre,puissance-1);
	
}

int main(){
	int nombre,puissance ;
	cout<<"saisir nonbre entier"<<endl;
	cin>>nombre;
	cout<<"donner son puissance"<<endl;
	cin>>puissance;
	
	cout<<"le resultas de "<<nombre<<" puissance "<<puissance<<" est : " << puissance_nombre(nombre,puissance);
	return 0;
}
