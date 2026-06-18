#include<iostream>
using namespace std ;

string maErase(int pos,string chaine){
	string souchaine="";
	for(int i=0; i<pos;i++){
		souchaine +=chaine[i];
	}
	cout<<souchaine<<endl;
	string resultas = maErase(6,"bonjour papa");
		cout<<resultas<<endl;
	return so;
}
int main(){
//	string resultas = maErase(6,"bonjour Papa");
//	cout<<resultas<<endl;

	return 0;
}
