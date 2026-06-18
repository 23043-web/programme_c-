#include <iostream>
using namespace std;
#include <stdlib.h>
#include <time.h.>
int main() {
// question 2 du exo3

srand (time(NULL));
int  a=1+rand()%21;
cout<< " le nombre genere est "<<a<<"kio"<<endl;
cout<<"donc le nombre en bit est"<<a*8192<<endl;



return 0;
}
