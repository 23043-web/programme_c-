#include<iostream>
using namespace std ;


string masubstring(int posit,int nbrCara, string chaine){
	
	string souchaine="";
	
	for(int i=posit;i<posit+ nbrCara ;i++){
		souchaine +=chaine[i];
	}
	
return souchaine;
}
int main(){
	string resultas=masubstring(4,15,"bonjour saadna tu decends quand aujordhui ");
	cout<<resultas<<endl;
	
return 0;
}
