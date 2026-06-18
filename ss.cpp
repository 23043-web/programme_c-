#include<iostream>
using namespace std ;


int main(){
	
	int a,n;
	cout<<"donner le niene age de mariem"<<endl;
	cin>>n;
	for(int i=1;i <= n;i++){
		a+= 100 + 2* i;
		
	}
	
	int b = n * ((100 + 2) + (100 + 2 * n)) / 2; 
	cout<<a<<"\m"<<b;
	
	return 0;
}
