#include<bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;
    cout << (n&~(n - 1)) << endl;
    cout << (n & ~((1 << m+1 ) - 1)) << endl;//first m - 1 ta(0 based index) bit 0 kore dibe
    cout << (log2(n & -n)+1) << endl;//find last set bit from lsb
}