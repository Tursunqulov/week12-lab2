#include <iostream>
using namespace std;

void power(double* n,const int* p){
    for(int i=1; i<*p; i++){
        *n *= *n;
    }
}

int main(){
    int p; double n;
    cout << "Enter the number:"; cin >> n;
    cout << "Enter the power: "; cin >> p;
    power(&n, &p);
    cout << n;
    return 0;
}