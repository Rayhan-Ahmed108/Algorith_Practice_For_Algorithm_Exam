#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
vector<int>g[N];
int par[N], subtree_sum[N], count_size_subtree[N];
bool vis[N];
int n, m;
void dfs(int vertex) {
    subtree_sum[vertex] = vertex;
    count_size_subtree[vertex] = 1;
    //take action on vertex after entiring the vertex
    vis[vertex] = true;
    for(auto child : g[vertex]) {
        //take action on child before entiring the child node
        if(!vis[child]) {
            par[child] = vertex;
            dfs(child);
            subtree_sum[vertex] += subtree_sum[child];
            count_size_subtree[vertex] += count_size_subtree[child];
            //take action on child after exiting the child node
        }
    }
    //take action on vertex befor exiting the vertex
}
int main() {
cin >> n >> m;
for(int i = 0; i < m; i++) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
dfs(1);
for(int i = 1; i <= n; i++) {
    cout << count_size_subtree[i] << ' ';
}
}