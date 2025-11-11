#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int>v(n+1), bit(n+1), pre(n+1, 0);
    for(int i = 1; i <= n; i++) {
        cin >> v[i];
        if(i == 1) {
            pre[i] = v[i];
        }
        else {
            pre[i] = pre[i-1] + v[i];
        }
    }
    for(int i = 1; i <= n; i++) {
        // int ans = __builtin_ctz(i);(aikhane comment 2 line == i&-i)
        // ans = (1LL << ans);
        int ans = i&-i;
        int sum = pre[i] - pre[i - ans];
        bit[i] = sum;
    }
    cout << bit[6] << endl;
}