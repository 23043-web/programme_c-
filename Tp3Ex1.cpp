#include<iostream>
#include<cmath>
using namespace std ;


int main(){
	float X,Xa,Xb,Xc,Y,Ya,Yb,Yc,AB,BC,AC,PERIMETRE;
	int i=0;
	do{i++;
	
		if(i==1){
			cout<<"donner  l'abssice x "<< endl;
			cin>>X;
			cout<<"\n donner l'ordonnes y"<< endl;
			cin>>Y;
			Xa=X;
			Ya=Y;
		}
		if(i==2){
			cout<<"donner  l'abssice x "<< endl;
			cin>>X;
			cout<<"\n donner l'ordonnes y"<< endl;
			cin>>Y;
			if(X!=Xa && Y!=Ya){
				Xb=X;
				Ya=Y;
			}
			else{
				i=1;
			}
		}
		if(i==3){
			cout<<"donner  l'abssice x "<< endl;
			cin>>X;
			cout<<"\n donner l'ordonnes y"<<endl;
			cin>>Y;
			if(X!=Xa && X!=Xb || Y!=Ya && Y!=Yb){
				Xc=X;
				Yc=Y;
			}
			else{
				i=2;
			}
     	}
	}while(X>-1 && X<101 && Y>-1 && Y<101);
			AB = sqrt(pow((Xb-Xa),2)+pow((Yb-Ya),2));
			BC = sqrt(pow((Xc-Xb),2)+pow((Yc-Yb),2));
			AC = sqrt(pow((Xc-Xa),2)+pow((Yc-Ya),2));
			
			PERIMETRE= AB+BC+AC;
			cout<<"la perimetre du triangle est "<<PERIMETRE<<endl;
		

	return 0;
}
