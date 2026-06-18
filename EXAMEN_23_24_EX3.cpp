#include<iostream>
using namespace std;
int p(int a,int b){
	if(b==0){
		return a;
	}
	return a + p(a,b-1);
}
int main(){
	int resultas= p(20,30);//20+(20*30
	cout<< resultas;
	return 0;
}

//  1) 
