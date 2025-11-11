#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF = 1e18;
const int mx = 1e5 + 5;
vector<pair<int, int>>adj[mx];
int dist[mx], par[mx];


void dijkastra(int s, int n) {
    fill(dist, dist + n + 1, INF);
    fill(par, par + n + 1, -1);
    
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>>pq;
    dist[s] = 0;
    pq.push({0, s});

    while(!pq.empty()) {
        auto[curd, node] = pq.top();
        pq.pop();
        if(curd > dist[node])continue;

        for(auto[nxt, v] : adj[node]) {
            if(dist[nxt] > curd + v) {   //curd = Present Node Minimum Distance
                                         //v    = Next Node Distance
                dist[nxt] = curd + v;    //nxt  = Next Node    
                par[nxt] = node;           
                pq.push({dist[nxt], nxt});
            }
        }
    }
}
int32_t main() {
    int n, e;
    cin >> n >> e;
    for(int i = 1; i <= n; i++) adj[i].clear();
    for(int i = 0; i < e; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].emplace_back(v, w);
        //adj[v].emplace_back(u, w);
    }
    dijkastra(1, n);
    // if(dist[n] == INF) {
    //     cout << -1 << endl;
    //     return 0;
    // }
    // vector<int> path;
    // for (int p = n; p != -1; p = par[p])
    //     path.push_back(p);
    //     reverse(path.begin(), path.end());
    //     if (path[0] != 1) { 
    //         cout << -1 << '\n';
    //         return 0;
    //     }
    // if(path[0] != 1) {
    //     cout << -1 << endl;
    //     return 0;
    // }     
    // for(auto it : path) {
    //     cout << it << ' ';
    // }   
    
    for(int i = 1; i <= n; i++) {
        cout << dist[i] << endl;
    }
    cout << endl;

}