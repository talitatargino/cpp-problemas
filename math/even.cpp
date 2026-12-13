#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n, k;
    cin >> n >> k;

    long long impares = (n + 1) / 2;
    long long an = 0;

    if (k <= impares) {
        an = 1 + (k - 1) * 2;
    } else {
        an = 2 + (k - impares - 1) * 2;
    }

    cout << an << endl;
    return 0;
}