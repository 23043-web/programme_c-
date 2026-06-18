#include<iostream>
using namespace std ;

int main(){
	int F0,F1,i,F,nombre;
	F0=1;
	F1=1;
	i=2;
	cout<<"entrez un nombre entier : ";
	cin>>nombre;
	cout<<endl;
	while(i<= nombre){
		F=F0+F1;
		cout<<"le terme F"<<i<<"  est : "<<F<<endl;
		i++;
		F0=F1;
		F1=F;
		
	}
    return 0;	
}
