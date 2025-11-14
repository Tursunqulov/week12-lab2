#include <iostream>
using namespace std;

void sumArrays(const double* arr1,const double*
arr2, double* sum,int size){
    const double *ptr = arr1;
    const double *ptr2 = arr2;
    double *ptrSum = sum;
    for(int i=0;i<size;i++){
        *ptrSum = *ptr + *ptr2;
        ptr++;
        ptr2++;
        ptrSum++;
    }
}

int main() {
    int n; cout << "Enter the size of the arrays: "; cin >> n;
    double* array1 = new double[n];
    double* array2 = new double[n];
    double* sumArray = new double[n];
    cout << "Enter elements of first array:" << endl;
    for(int i=0;i<n;i++){
        cin >> array1[i];
    }
    cout << "Enter elements of second array:" << endl;
    for(int i=0;i<n;i++){
        cin >> array2[i];
    }
    sumArrays(array1,array2,sumArray,n);
    cout << "Sum of the two arrays is:" << endl;
    for(int i=0;i<n;i++){
        cout << sumArray[i] << " ";
    }
    cout << endl;
    delete[] array1;
    delete[] array2;
    delete[] sumArray;
    return 0;