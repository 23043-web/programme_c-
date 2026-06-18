#include <iostream>
using namespace std;

int main() {
	
cout<< "salut"<<endl;
cout<<"donnez deux reel a et b "<<endl;
double a,b;
cin>> a>>b ;
cout<<"a="<<a<<endl;
cout<<"b="<<b<<endl;
cout<< "resultas apres la permutation"<<endl;
double temp=a;
a=b;
b=temp;
cout<<"a="<<a<<endl;
cout<<"b="<<b<<endl;
return 0;
}
