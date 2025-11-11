#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    double count = 0;
    for(int i = 1; i <= n; i++) {
        count += log10(i);
    }
    cout << (int)count + 1 << endl;
}