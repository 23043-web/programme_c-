#include<iostream>
using namespace std;


int hassen(int n1,int n2,int n3){
	int somme=0;
	cout<<"donner trois nombre"<<endl;
	cin>>n1>>n2>>n3;
	somme=n1+n2+n3;
	
	return somme;
	
}


int main(){
	int n1,n2,n3;
	
	cout<<"la somme de trois entier est :";
	hassen(1,2,3);
	return 0;
}
