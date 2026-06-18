#include<iostream>
#include<cmath>
using namespace std;

int main()
{
	double X,Xa,Xb,Xc,Y,Ya,Yb,Yc,AB,BC,AC,PERIMETRE;
	
	
	for(int i=1;i<=3;i++){
		cout<<"entrer les cordonnes (x,y)"<<endl;
		cin>>X>>Y;
		if(i==1){
			if(X>-1 && X<101 && Y>-1 && Y<101){
				Xa=X;
				Ya=Y;
			}
			else{
				i=1;
			}
		}
		else if(i==2){
			if((X>-1 && X<101 && Y>-1 && Y<101)&&(X!=Xa && Y!=Ya)){
				Xb=X;
				Yb=Y;
			}
			else{
				i=2;
			}
		}
		else if(i==3){
			if((X>-1 && X<101 && Y>-1 && Y<101)&&(X!=Xa && X!=Xb && Y!=Ya && Y!=Yb)){
				Xc=X;
				Yc=Y;
			}
			else{
				i=3;
			}
		}
	}
	cout<<endl;
	cout<<endl;
	
		
		
		
    AB = sqrt(pow((Xb-Xa),2)+pow((Xb-Xa),2));
    BC = sqrt(pow((Xc-Xb),2)+pow((Xc-Xb),2));
    AC = sqrt(pow((Xc-Xa),2)+pow((Xc-Xa),2));
    
    
	PERIMETRE = AB+BC+AC ;
	cout<< "le perimetre du triangle est :"<<PERIMETRE<<endl;
	
	
    
	
	return 0;
}
