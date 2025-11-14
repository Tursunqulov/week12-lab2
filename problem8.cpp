#include <iostream>
#include <vector>
using namespace std;

vector<int> addOne(vector<int> &v){
    int carry = 1;

    for(int i = 0; i < v.size(); i++){
        int sum = v[i] + carry;
        v[i] = sum % 10;
        carry = sum / 10;

        if(carry == 0) break;
    }

    if(carry == 1){
        v.push_back(1);
    }

    return v;
}

int main(){
    int n;
    cout << "Enter number of digits: ";
    cin >> n;

    vector<int> v(n);
    cout << "Enter digits (right to left): ";
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }

    addOne(v);

    cout << "Result: ";
    for(int i = v.size() - 1; i >= 0; i--){
        cout << v[i];
    }
    cout << endl;

    return 0;
}
