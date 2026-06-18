#include <iostream>
using namespace std ;

int somme(int n){
	
	if (n==0){
		return 0;
	}else{
		return (n %10) + somme(n / 10);
	}
	
} 

int main(){
	
	cout <<somme(1234);


return 0;

	
	
	
	
	
	
	
}
