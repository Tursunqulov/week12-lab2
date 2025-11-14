#include <iostream>
using namespace std;

void swap(int *arr1, int *arr2, int size){
    int temp;
    for (int i = 0; i < size; i++){
        temp = *arr1;
        *arr1 = *arr2;
        *arr2 = temp;
        arr1++;
        arr2++;
    }
}

int main() {
    int n; cout << "Enter the size of the arrays: "; cin >> n;
    int *arr1 = new int[n];
    int *arr2 = new int[n];
    cout << "Enter elements of first array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
    }
    cout << "Enter elements of second array: ";
    for (int i = 0; i < n; i++) {   
        cin >> arr2[i];
    }
    swap(arr1, arr2, n);
    cout << "After swapping, first array: ";
    for (int i = 0; i < n; i++) {
        cout << arr1[i] << " ";
    }
    cout << "\nAfter swapping, second array: ";
    for (int i = 0; i < n; i++) {
        cout << arr2[i] << " ";
    }
    delete[] arr1;
    delete[] arr2;
    return 0;
}