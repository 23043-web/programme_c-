#include<iostream>
using namespace std ;

string maErase(int pos,string chaine){
	string souchaine="";
	for(int i=0; i<pos;i++){
		souchaine +=chaine[i];
	}
	return souchaine;
}
int main(){
	
	string resultas = maErase(6,"bonjour Papa");
	cout<<resultas<<endl;
	maErase(6,"bonjour Papa");
	return 0;
}
