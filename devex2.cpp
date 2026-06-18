#include<iostream>
using namespace std;
int main(){
	int a=0;
	int b=0;
	char c='B';
	
	switch(c){
		case 'A': b= a++ +2;break;
		case 'B': a= a++ +2;
		case 'C': b++;
		case 'D': b++ ;break;
		default : a++;
	}
	cout<<a<<endl;
	
	cout<<b<<endl;
	
	return 0;
}
