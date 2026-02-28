#include <iostream>
using namespace std;

void printva(int n) {
    if (n == 0) return;
    printva(n / 2);
    cout << n % 2;
}

int main() {
    int T, N;
    cin >> T;
    while (T--) {
        cin >> N;
        printva(N);
        cout << "\n";
    }
}