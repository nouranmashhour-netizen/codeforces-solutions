#include <iostream>
using namespace std;

void printva(int n) {
    if (n == 0) return;
    cout << " ";
    printva(n - 1);
}

void printva2(int n) {
    if (n == 0) return;
    cout << "*";
    printva2(n - 1);
}

void f(int row, int N) {
    if (row == 0) return;
    printva(N - row);
    printva2(2 * row - 1);
    cout << "\n";
    f(row - 1, N);
}

int main() {
    int N;
    cin >> N;
    f(N, N);
}