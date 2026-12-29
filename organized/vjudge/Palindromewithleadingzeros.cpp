#include <iostream>
#include <string>
using namespace std;

int main() {
    string str, rev = "";
    cin >> str;

    while (!str.empty() && str.back() == '0') {
        str.pop_back();
    }

    for (int i = str.size() - 1; i >= 0; i--) {
        rev += str[i];
    }

    if (rev == str) {
        cout << "Yes";
    } else {
        cout << "No";
    }
}