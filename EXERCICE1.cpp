#include<iostream>
using namespace std ;


int main(){
	double note;
	do{
		cout<<"saisir un nombre reel entre 0 et 20"<<endl;
		cin>>note;
		
	}while(note<0 || note>20);
	
	if(note>=0 &&note<10){
		cout<<"F"<<endl;
	}
	else if(note>=10 && note<12){
		cout<<"C"<<endl;
	}
	else if(note>=12 && note<14){
		cout<<"B"<<endl;
	}
	else if(note>=14 && note<16){
		cout<<"B+"<<endl;
	}
	else{
		cout<<"A"<<endl;
	}
	return 0;
}
