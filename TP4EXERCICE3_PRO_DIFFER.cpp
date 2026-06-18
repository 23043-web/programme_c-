#include<iostream>
using namespace std;

void permutation(double* a,double* b){
	double temp=(*a);
	(*a)=(*b);
	(*b)=temp;
}

int main(){
	double a,b,temp;
	a=20;
	b=30.75;
	cout<<"avant la permutation "<<endl;
	cout<<"a = "<<a<<endl;
	cout<<"b = "<<b<<endl;
	cout<<"apres la permutation "<<endl;
	permutation(&a,&b);
	cout<<"a = "<<a<<endl;
	cout<<"b = "<<b<<endl;
	
	return 0;
}
