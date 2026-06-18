#include<iostream>
using namespace std ;

string inverse_mot(string chaine){
	string inverse="" ;
	for(int i=chaine.size()-1 ;i>=0;i--){
		inverse += chaine[i];
	}
	return inverse ;
}
int main(){
	string resultas,chaine_caractere;
	cout<<"saisir une chaine caractere "<<endl;
	cin>>chaine_caractere;

	resultas=inverse_mot(chaine_caractere);
	cout<<resultas<<endl;
	inverse_mot(chaine_caractere);
	return 0 ;
}
