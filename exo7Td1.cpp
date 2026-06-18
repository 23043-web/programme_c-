#include<iostream>
using namespace std ;
#include<time.h.>
#include<stdlib.h>
int main(){
	srand (time(NULL));
	int nombreKio ,nombreBit ;
	   nombreKio=1+rand()%21;
	
	cout<<"donner un nombre en kio"<<endl;
	
//	cin>>nombreKio ;
	nombreBit=nombreKio*8192 ;
	cout<<"le nombre "<<nombreKio<<" en kio est "<<nombreBit<<" en bits"<<endl;
	
	return 0;
}
