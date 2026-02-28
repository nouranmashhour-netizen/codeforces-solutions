#include <iostream>
using namespace std;

void printva(int n) {
    if (n == 0) return;
    printva(n - 1);
    cout << n << endl; 
}

int main() {
    int N;
    cin >> N;
    printva(N);
    return 0;
}