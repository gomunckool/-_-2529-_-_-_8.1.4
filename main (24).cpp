#include <iostream>
#include <string>
using namespace std;

int CountCpp(const string s) {
    int k = 0;
    size_t pos = 0;
    while ((pos = s.find("abc", pos)) != string::npos) {
        k++;
        pos += 3;
    }
    return k;
}

string ChangeCpp(string& s) {
    size_t pos = 0;
    while ((pos = s.find("abc", pos)) != string::npos) {
        s.replace(pos, 3, "**");
        pos += 2; 
    }
    return s;
}

int main() {
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);
    cout << "String contained " << CountCpp(str) << " groups of 'abc'" << endl;
    string dest = ChangeCpp(str);
    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;
    return 0;
}
