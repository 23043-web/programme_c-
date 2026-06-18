#include<iostream>
using namespace std ;

int main(){
	int a ,b ;
	char c;
	
	cout<<"donner deux entier a et b "<<endl;
	cin>> a>>b ;
	cout<<"donner l'un de ses operateurs{+,-,*,/}"<<endl;
	cin>> c ;
	
	switch(c){
		
		case'+':
			cout<<"a+b="<<a+b<<endl;
			break;
			
		case'-':
			cout<<a<<" - "<<b<<" = "<<a-b<<endl;
			break;
			
		case'*':
			cout<<"a*b="<<a*b<<endl;
			break;
			
		case'/':
			if(b!=0){
				cout<<"a/b="<<a/b<<endl;
			break;
			}
			else{
				cout<<"erreur impossible de diviser par 0";
				break;
			}
		default:
				cout<< "l'operateur incorrecte ";
				
	}
	
	
	
//	int nombre ;
//	cout<<"saisir un nombre  entre 1 et 7";
//	cin >>nombre ;
//	
//	switch(nombre ){
//		
//		case 1 :
//			cout <<"dimanche";
//			break;
//		case 2 :
//			cout <<"lundi";
//			break;
//		case 3 :
//			cout <<"mardi";
//			break;
//		case 4 :
//			cout <<"mercredi";
//			break;
//		case 5 :
//			cout <<"jeudi";
//			break;
//		case 6 :
//			cout <<"vendredi";
//			break;
//		case 7 :
//			cout <<"samdi";
//			break;
//		default:
//			cout <<"nombre invalide ";
//			
//		
//		
//		
//		
//		
//			
//	}
//	
//	
	
	
	
	
	
}
