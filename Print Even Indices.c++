#include <iostream>
using namespace std;

void f(int a[], int i) {
    if (i < 0) return;
    cout << a[i] << " ";
    f(a, i - 2);
}

int main() {
    int n;
    cin >> n;

    int a[1005];
    for (int i = 0; i < n; i++) cin >> a[i];

    int last = (n - 1) % 2 == 0 ? n - 1 : n - 2;
    f(a, last);
}