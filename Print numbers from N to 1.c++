#include <iostream>
using namespace std;

void printva(int n) {
    if (n == 0) return;
    cout << n;
    if (n > 1) cout << " ";
    printva(n - 1);
}

int main() {
    int N;
    cin >> N;
    printva(N);
    return 0;
}