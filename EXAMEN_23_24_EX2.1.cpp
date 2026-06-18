#include<iostream>
using namespace std;
int somme_element_negatif(int T[],int n){
	int som=0;
	for(int i=0;i<n;i++){
		if(T[i]<0){
			som+=T[i];
		}
	}
	return som;
}
int main(){
	
	int T[]={1,2,-3,-5,6,3};
	int n=sizeof(T)/sizeof(T[0]);
	cout<<somme_element_negatif(T,n);
	return 0;
}
