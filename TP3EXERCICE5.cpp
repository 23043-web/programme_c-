#include <iostream>

using namespace std;

int main() {
    string mot;
    bool valide,palindrome;
    do{
    cout << "Saisir un mot en minuscules contenant uniquement des lettres alphabetiques (a - z) : "<<endl;
    cin >> mot;

    for (int i = 0; i < mot.length(); i++) {
        if (!isalpha(mot[i]) || !islower(mot[i])) {
        	valide=false;
            break;         
        }
		else{
			valide=true;
		}
    }
	}while(!valide);
    
    
    size_t debut=0;
    size_t fin =mot.size()-1;
    while(debut<fin){
    	if(mot[debut]!=mot[fin]){
    		palindrome=false;
    		break;
		}
		else{
			palindrome=true;
		}
		debut++;
		fin--;
	}
	
	if (palindrome==true){
		cout<<"le mot est palindrome :  "<<mot<<endl;
	}
	else{
		cout<<"le mot n'est pas palindrome :  "<<mot<<endl;
	}
    

    return 0;
}

