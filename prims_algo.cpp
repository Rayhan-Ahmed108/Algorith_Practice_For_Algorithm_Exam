#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 8;
vector<vector<int>>v(N, vector<int>(3));

int spanningTree(int V, int E, vector<vector<int>> &edges) {
vector<vector<pair<int,int>>> adj(V);
for (int i = 0; i < E; i++) {
int u = edges[i][0];
int v = edges[i][1];
int wt = edges[i][2];
adj[u].push_back({v, wt});
adj[v].push_back({u, wt});
}
set<pair<int,int>> st;      
vector<bool> visited(V, false);
int res = 0;
st.insert({0, 1});
while (!st.empty()) {
    auto it = st.begin();
    int wt = it->first;
    int u  = it->second;
    st.erase(it);
    if (visited[u]) continue;
    res += wt;
    visited[u] = true;
    for (auto [v, w] : adj[u]) {
        if (!visited[v]) {
            st.insert({w, v});
        }
    }
}
return res;
}
int main() {
int n;
cin >> n;
for(int i = 0; i < n; i++) {
    int a, b, c;
    cin >> a >> b >> c;
    v[i][0] = a, v[i][1] = b, v[i][2] = c;
}
cout << spanningTree(n, n, v) << endl;
return 0;
}
