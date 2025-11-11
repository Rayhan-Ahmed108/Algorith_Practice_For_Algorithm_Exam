//BFS
#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 9;
vector<int>g[N];
int level[N];
bool vis[N];

int main() {
    int n;
    cin >> n;
    for(int i = 0 ; i < n - 1; i++) {
        int x, y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    queue<int>q;
    q.push(1);
    level[1] = 0;
    vis[1] = true;

    while(!q.empty()) {
        int vertex = q.front();
        q.pop();
        for(auto child : g[vertex]) {
            if(!vis[child]) {
                level[child] = level[vertex] + 1;
                vis[child] = true;
                q.push(child);
            }
        }
    }
    for(int i = 1; i <= n; i++) {
        cout << "The level of" << ' ' << i << ' ' << "is" << ' ' << level[i] << endl;
    }

}