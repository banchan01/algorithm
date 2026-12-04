#include <bits/stdc++.h>
using namespace std;

vector<int> adj[10005];
int arr[10005];
bool visited[10005];
int a,b,cnt,mx,n,m;

int dfs(int root) {
    int ret=1; visited[root] = true;
    for(int there : adj[root]) {
        if(visited[there]) continue;
        ret += dfs(there);
    }
    return ret;
}


int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    cin >> n >> m;
    for(int i=0;i <m; i++) {
        cin >> a >> b;
        adj[b].push_back(a);
    }
    for(int i=1; i<=n; i++) {
        fill(visited, visited+10005, false);
        cnt = dfs(i);
        arr[i] = cnt;
    }
    mx = *max_element(arr, arr+10005);
    for(int i=1; i<=n; i++) {
        if(arr[i]==mx) {
            cout << i << ' ';
        }
    }
    return 0;
}