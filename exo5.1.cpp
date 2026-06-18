#include<iostream>
using namespace std ;

int main(){
	
	cout<<"entrer trois entiers a,b et c"<<endl;
	int a,b,c ;
	cin>> a>>b>>c ;
	
	if(a<=b && b<=c){
		cout<<a<<"<"<<b<<"<"<<c<<endl;
	}
	else if( a<=c && b>=c){
		cout<<a<<"<"<<c<<"<"<<b<<endl;
	}
	else if( a>=c && b>=c){
		cout<<c<<"<"<<b<<"<"<<a<<endl;
	}
	else if(a>=c && b<=c){
		cout<<b<<"<"<<c<<"<"<<a<<endl;
	}
	else if(a<=b && a>=c){
		cout<<c<<"<"<<a<<"<"<<b<<endl;
	}
	else{
		cout<<b<<"<"<<a<<"<"<<c<<endl;
	}

	return 0;
}
