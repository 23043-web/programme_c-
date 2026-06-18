#include <iostream>

using namespace std;

// Fonction qui affiche le nombre de matières validées par chaque étudiant
void nbr_mv_e(bool T[][3], int n, int m,int i)
{
    int count_m = 0;

    for (int i = 0; i < n; i++)   // Parcours des étudiants
    {
        count_m = 0;

        for (int j = 0; j < m; j++) // Parcours des matières
        {
            if (T[i][j] == true)
            {
                count_m++;
            }
        }
		if (i==2){
			
		cout << "L'etudiant numero " << i << " a valide " << count_m << " matieres" << endl;
    	break;
    	
	}	
			
		}
        
}

int main()
{
    int n = 3, m = 3,i=2;

    bool T[3][3] = {
        {true,  true,  false},
        {false, true,  false},
        {true,  false, false}
    };

    nbr_mv_e(T, n, m,i);

    return 0;
}

