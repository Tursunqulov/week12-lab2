#include <iostream>
#include <vector>
using namespace std;

int singleNum(vector<int>& vec) {
    int *ptr = &vec[0];
    int result = 0;

    for (int i = 0; i < vec.size(); i++) {
        result ^= *(ptr + i);
    }

    return result;
}

int main() {
    vector<int> v;
    int t;
    while (cin >> t) {
        v.push_back(t);
    }

    cout << singleNum(v) << endl;

    return 0;
}
