#include <iostream>
using namespace std;

int main()
{
	int  chiffre, Invers=0 ,original;
	int Min , Max;
	
	cout << "Entrez Min et Max : ";
	cin >> Min >> Max;
	
	for(int i =Min ; i<=Max ;i++)
	{
		original = i;
		
		while(i != 0)
		{
			chiffre = i %10;
			Invers = Invers * 10 + chiffre;
			i /= 10;
		}
		
		if(Invers == original)
		{
			cout << i<<endl;
		}
		
	}
	
	
	
	
	return 0;
}
