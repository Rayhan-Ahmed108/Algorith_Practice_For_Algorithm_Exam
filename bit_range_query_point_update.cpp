#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 20;

int BIT[N];   // Fenwick Tree
int x[N];     // Original array
// Point update: add val to index i
void update(int i, int val) {
    while (i < N) {
        BIT[i] += val;
        i += (i & -i);
    }
}
// Prefix sum: sum of 1..i
int Sum(int i) {
    int res = 0;
    while (i > 0) {
        res += BIT[i];
        i -= (i & -i);
    }
    return res;
}
int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
        update(i, x[i]); 
    }
    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int idx, val;
            cin >> idx >> val;
            update(idx, val);  // point update
        }
        else {
            int l, r;
            cin >> l >> r;
            cout << Sum(r) - Sum(l - 1) << "\n";  // range query
        }
    }
    return 0;
}
