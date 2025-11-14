#include <iostream>
using namespace std;

int evenCount(const int* a, int size){
    int count = 0;
    const int* ptr = a;
    for(int i = 0; i < size; i++){
        if(*ptr % 2 == 0){
            count++;
        }
        ptr++;
    }
    return count;
}

int main(){
    int n; cout << "Enter number of elements: "; cin >> n;
    int arr[n];
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int result = evenCount(arr, n);
    cout << "Number of even elements: " << result << endl;

    return 0;
}