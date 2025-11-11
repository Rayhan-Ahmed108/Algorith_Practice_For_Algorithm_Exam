#include<bits/stdc++.h>
using namespace std;
#define int long long int
#define vi vector<int>

vi getSubsetSums(vi& v) {
    int n = v.size();
    vi sum1;
    for(int i = 0; i < (1 << n); i++) {
        int sum = 0;
        for(int j = 0; j < n; j++) {
            if((i&(1<<j))) {
                sum += v[j];
            }
        }
        sum1.push_back(sum);
    }
    return sum1;
}
bool mitm(vi& v, int sum) {
int n = v.size(), mid = n / 2;
vi left(v.begin(), v.begin() + mid);
vi right(v.begin() + mid, v.end());
vi L = getSubsetSums(left);
vi R = getSubsetSums(right);
sort(R.begin(), R.end());
for(int i = 0; i < L.size(); i++) {
int ans = sum - L[i];
if (binary_search(R.begin(), R.end(), ans)) {
return true;
}
}
return false;
}
int32_t main() {
int n;
cin >> n;
vi v(n);
for(int i = 0; i < n; i++) {
cin >> v[i];
}
int s;
cin >> s;
if(mitm(v, s)) {
cout << "YES" << endl;
}
else {
cout << "NO" << endl;
}
}