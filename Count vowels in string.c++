#include <iostream>
#include <cctype>
using namespace std;

bool v(char c) {
    c = tolower(c);
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
}

int f(const string &x, int i) {
    if (i == x.size()) return 0;
    return v(x[i]) + f(x, i + 1);
}

int main() {
    string s;
    getline(cin, s);
    cout << f(s, 0);
}