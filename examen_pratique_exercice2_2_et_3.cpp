#include<iostream>
using namespace std;
bool palindrome_mot(string mot){
	int debut=0;
	int  fin=mot.size()-1;
	while(debut<fin){
		if(mot[debut]!=mot[fin]){
			return false;
		}
		
		debut++;
		fin--;
	}

	return true;
}
int main(){
	string mot;
	cout<<"saisir un chaine du caractere"<<endl;
	cin>> mot;
	cout<<endl;
	if(palindrome_mot(mot)){
		cout<<"true"<<endl;
	}
	else{
		cout<<"false"<<endl;
	}
	
	return 0;
}
