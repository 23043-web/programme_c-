#include<iostream>
using namespace std ;

int main(){
	cout<<"entre un nombre"<< endl;
	int nombre ;
	cin>>nombre ;
	
	if(nombre % 2 ==0){
		cout<<"le nombre"<<nombre<<"est paire"<<endl;
	}
	else{
		cout<<"le nombre"<<nombre<<"est impaire"<<endl;
	}
	return 0;
}
