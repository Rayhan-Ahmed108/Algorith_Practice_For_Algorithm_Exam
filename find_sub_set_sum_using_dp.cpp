#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, s;
    cin >> n >> s;
    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];
    vector<vector<int>> dp(n + 1, vector<int>(s + 1, 0));
    for (int i = 0; i <= n; i++) dp[i][0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= s; j++) {
            dp[i][j] = dp[i-1][j];
            if (j >= v[i-1]) {
                dp[i][j] |= dp[i-1][j - v[i-1]];
            }
        }
    }
    if (dp[n][s]) cout << "YES\n";
    else cout << "NO\n";
    return 0;
}
