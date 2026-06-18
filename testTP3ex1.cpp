#include<iostream> 
using namespace std;


int main(){
	
	// saisi des points
	cout<<"entrer le cordonnes du chacun des trois points(a,b,c) "<<endl;
	double xa,ya,xb,yb,xc,yc;
	cin>> xa>>ya>>xb>>yb>>xc>>yc;
	
	if (((xa> -1 && ya<101)&&(xb> -1 && yb<101)&&(xc> -1 && yc<101)) ){
		cout<<"c'est vrai"<<endl;
	}
	else{
		cout<<"saisit de niveau "<<endl ;
	    	
	}
}
