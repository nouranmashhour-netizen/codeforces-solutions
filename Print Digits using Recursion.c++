#include <iostream>
using namespace std;

void printva(int n) {
    if (n == 0) return;
    printva(n / 10);
    cout << n % 10 << " ";
}

int main() {
    int T, N;
    cin >> T;
    while (T--) {
        cin >> N;
        if (N == 0) cout << 0;
        else printva(N);
        cout << "\n";
    }
}