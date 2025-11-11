#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9, mod = 1e9 + 7, p = 137;
int pw[N];
void pre() {
    pw[0] = 1;
    for(int i = 1; i < N; i++) {
        pw[i] = 1LL * pw[i-1] * p % mod;
    }
}
int get_hash(string s) {
    int n = s.size(), hs = 0;
    for(int i = 0; i < n; i++) {
        hs += (1LL * pw[i] * s[i]) % mod;
        hs %= mod;
    }
    return hs;
}
int main() {
string s1, s2;
cin >> s1 >> s2;
pre();
cout << get_hash(s1) << ' ' << get_hash(s2) << endl;

}