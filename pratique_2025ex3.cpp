#include <iostream >

using namespace std ;

void nbr_mv_e(bool T[][3],int n,int m){
	
	
	
	
	
	int count_m=0;
	
	for (int i=0;i<n;i++){
		
		for (int j=0;j<m;j++){
			
			if (T[i][j]==true){
				count_m++;
			}
			
			
		}
		cout<<"l'etudiant numero "<<i+1<<"a valide " <<count_m<<" matieres";
		count_m=0;
	}
	
	
	
}

int main (){
	int n=3 ,m=3;
	bool T[n][m]={{true,true,false},
	{false ,true,false},
	{true,false,false}
	};

	
	nbr_mv_e(T,n,m);
	
	
	
	return 0;
}



1
