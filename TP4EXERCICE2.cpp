#include<iostream>
#include<cstring>
using namespace std ;

int nombre_occurences(string chaine,char c){
	int repetition;
	for(int i=0; i<=chaine.size();i++){
		if(chaine[i] ==c){
			repetition++;
		}
	}
	return repetition;
}
int main(){
	char c=' ';
	string chaine="saadna";
	string resultas = nombre_occurences(chaine, c);
	cout<<resultas<<endl;

	return 0 ;
}
