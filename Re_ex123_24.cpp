#include<iostream>
using namespace std;

bool isplalindrome(string &chain,int debit,int fin){
	
	if(debit>=fin) return true;
	
		
	
	if (chain[debit] != chain[fin]) return false;
		
			
		
	return  isplalindrome(chain,debit++,fin--);

		
				

}
int main(){
	string chain;
	cout<<"saisir un mot ";
	cin>> chain;
	if(isplalindrome( chain,0,chain.length()-1)){
		cout<<"c'est un palindrome"<<endl;
	}
	else{
		cout<<"ce n'est pas un palindrome"<<endl;
	}
	
	return 0;
}
