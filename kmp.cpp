#include<bits/stdc++.h>
using namespace std;
string s, s1;
const int N = 1e5+4;
vector<int>lps(N);

void rec() {
    int i = 0, index = 0;
    lps[0] = 0;
    for(int i = 1; i < s1.size();) {
        if(s1[i] == s1[index]) {
        lps[i] = index + 1;
        index++, i++;
        }
        else {
            if(index != 0) index = lps[index-1];
            else {
            lps[i] = index, i++;
            }
        }
    }
}
int kmp() {
    int i = 0, index = 0, count = 0;
    while(i < s.size()) {
        if(s[i] == s1[index]) {
        i++, index++;
        }
        else {
        if(index != 0) {
        index = lps[index-1];
        }
        else i++;
        }
        if(index == s1.size()) {
        count++;
        index = lps[index-1];
        }
    }
    return count;
}
int main() {
    cin >> s >> s1;
    rec();
    int ans = kmp();
    cout << ans << endl;
}