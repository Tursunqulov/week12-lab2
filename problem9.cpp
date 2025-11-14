#include <iostream>
#include <string>
#include <cctype>
using namespace std;

void toNormal(string &s){
    char* ptr = &s[0];

    *ptr = toupper(*ptr);
    ptr++;

    while (*ptr != '\0') {
        *ptr = tolower(*ptr);
        ptr++;
    }
}

int main(){
    string s;
    cout << "Enter a word: ";
    cin >> s;

    toNormal(s);
    cout << s << endl;

    return 0;
}
