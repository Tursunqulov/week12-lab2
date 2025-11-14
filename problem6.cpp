#include <iostream>
using namespace std;

bool is_in(const int* arr1,const int* arr2, int size1,int size2){
    const int *p1=arr1;
    const int *p2=arr2;
    for (int i=0; i<size1; i++){
        for (int j=0; j<size2; j++){
            if (*(p1+i)==*(p2+j)){
                return true;
            }
        }
    }
    return false;
}

int main() {
    int n1, n2;
    cout << "Enter size of first array: ";
    cin >> n1;
    int* arr1 = new int[n1];
    cout << "Enter elements of first array: ";
    for (int i = 0; i < n1; i++) {
        cin >> arr1[i];
    }
    cout << "Enter size of second array: ";
    cin >> n2;
    int* arr2 = new int[n2];
    cout << "Enter elements of second array: ";
    for (int i = 0; i < n2; i++) {
        cin >> arr2[i];
    }
    if (is_in(arr1, arr2, n1, n2)) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
    delete[] arr1;
    delete[] arr2;
    return 0;
}