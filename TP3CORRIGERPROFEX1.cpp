#include<iostream>
using namespace std ; 

int main(){
	int AC ,PERIMETRE ;
	int nbrpoints =3;
	int X[nbrpoints], Y[nbrpoints];
	bool ok ;
	
	for(int i=0;i<nbrpoints;i++){
		do{
			ok=true;
			cout<<"saisir le X ,Y du point"<<i+1<<endl;
			cin>>X[i]>>Y[i];
			if(X[i]>0 || X[i]<100 || Y[i]>0 || Y[i]<100){
				ok = false ;
				cout<<"les cordonnes du point "<<i+1<<"doit etre entre 0 et 100"<<endl;
			    continue;
			}
			for(int j=0 ;j<i ;j++){
				if((X[i]==X[j]) && (Y[i]==Y[j])){
					ok=false;
					cout<<"le cordonnes du point "<<j+1<<"doit etre  different de "<<i+1<<endl;
					break;
				}
			}
		}while(!ok);
   		AC = sqrt(pow((X[i]-X[j]),2)+pow((Y[i]-Y[j]),2));
    
    
		PERIMETRE += AC ;
	}
	cout<< "le perimetre du triangle est :"<<PERIMETRE<<endl;
	return 0;
}
