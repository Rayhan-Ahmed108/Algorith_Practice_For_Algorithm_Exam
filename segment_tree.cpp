#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 4;
int n;
int t[4*N];
vector<int>v(N);

void built(int node, int b, int e) {
    if(b == e) {
        t[node] = v[b];
        return;
    }
    int l = 2 * node, r = l + 1;
    int mid = (b + e) / 2;
    built(l, b, mid);
    built(r, mid + 1, e);
    t[node] = t[l] + t[r];
}
int query(int node, int b, int e, int i, int j) {
    if(b > j or e < i) return 0;
    if(b >= i and e <= j) {
        return t[node];
    }
    int l = 2 * node, r = l + 1;
    int mid = (b + e) / 2;
    return query(l, b, mid, i, j) + query(r, mid + 1, e, i, j);
}
void update(int node, int b, int e, int i, int x) {
    if(b > i or e < i) return;
    if(b == e and i == b) {
         t[node] = x;
         return;
    }
    int l = 2 * node, r = l + 1;
    int mid = (b + e) / 2;
    update(l, b, mid, i, x);
    update(r, mid + 1, e, i, x);
    t[node] = t[l] + t[r];
}
int main() {
    cin >> n;
    v.resize(n+1);
    for(int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    built(1, 1, n);
    int q;
    cin >> q;
    while(q--) {
        int l, r;
        cin >> l >> r;
        cout << query(1, 1, n, l, r) << endl;
    }
}