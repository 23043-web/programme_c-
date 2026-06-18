
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  
    srand(time(0));

    
    int nombreGenerer = 10 + rand() % 201; 

    int nombre;
    int essaieRestantes =10;
    	cout << "deviner le nombre que j'ai choisi entre 10 et 200" << endl;
 		for(int i = 0;i<10;i++){
	 
		    	
		        cout << "Entrez votre nombre : ";
		        cin >> nombre;
		
		        if (nombre <nombreGenerer) {
		            cout << "C'est plus grand " << endl;
		        }
				 else if (nombre >nombreGenerer) {
		            cout << "C'est plus petit " << endl;
		        }
		        
				
				else {
		            cout << "Bravo Vous avez deviné le nombre " << nombreGenerer << endl;
		            break;
	       	    }
	       
		
				essaieRestantes-- ;
				if( essaieRestantes == 0) {
            		cout << "Désolé, vous avez dépassé vos 10 essais , donc Le nombre est  " <<nombreGenerer  << endl;
            }
    	
    }

    return 0;
}

