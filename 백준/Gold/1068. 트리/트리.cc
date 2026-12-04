#include <bits/stdc++.h>
using namespace std;

int n,a,root,t;
vector<int> adj[55];

int dfs(int root) {
    int ret=0, child=0;
    for(int there : adj[root]) {
        if(there==t) {
            continue;
        }
        child++;
        ret += dfs(there);
    }
    if(child==0) {
        ret++;
    }
    return ret;
}


int main() {
    cin >> n;
    for(int i=0; i<n; i++) {
        cin >> a;
        if(a==-1) {
            root=i;
            continue;
        }
        adj[a].push_back(i);
    }
    cin >> t;
    if(t==root) {
        cout << "0" << '\n'; return 0;
    }
    cout << dfs(root) << '\n';
    return 0;
}