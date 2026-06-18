#include<iostream>
using namespace std ;
#include<cstring>

string maErase(int pos,int nbrCar,string chaine){
	string souchaine="";
	for(int i=0; i<pos;i++){
		souchaine +=chaine[i];
	}
	for(int i=pos+nbrCar;i<chaine.size();i++){
		souchaine+= chaine[i];
	}
	
	
	return souchaine;
}
int main(){
	
	string resultas = maErase(6,12,"bonjour Papa je me sens bien aujordhui je reveille tres tot");
	cout<<resultas<<endl;
	
	return 0;
}
