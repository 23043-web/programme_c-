#include <iostream>
using namespace std;

int main() {
    cout << "Entrez trois entiers"<<endl;
    int a, b, c,temp;
    
    cin >>a>>b>>c ;
    
    if (a>b) {
        temp = a;
        b = a ;
        a = temp;
        
    }
    if (b > c) {
        temp = b;
        a = b;
        b = c;
        c = temp;
    }
    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }
    cout <<a<<"<"<<b<<"<"<<c<< endl;

    return 0;
}
