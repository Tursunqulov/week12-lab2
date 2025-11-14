#include <iostream>
using namespace std;

bool is_mirrored(const int* a, const int* b,int size){
    const int *ptr = a;
    const int* ptr2 = b;
    while(size--){
        if(*ptr != *ptr2){
            return false;
        }
        ptr++;
        ptr2++;
    }
    return true;
}


int main(){
    int n; cout << "Enter number of elements: "; cin >> n;
    int arr1[n], arr2[n];
    cout << "Enter elements of first array: ";
    for(int i = 0; i < n; i++){
        cin >> arr1[i];
    }
    cout << "Enter elements of second array: ";
    for(int i = 0; i < n; i++){
        cin >> arr2[i];
    }
    bool result = is_mirrored(arr1, arr2, n);
    if(result){
        cout << "The arrays are mirrored." << endl;
    } else {
        cout << "The arrays are not mirrored." << endl;
    }

    return 0;
}