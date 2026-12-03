#include <bits/stdc++.h>
using namespace std;

int n, a, root, r;
vector<int> v[55];

int dfs(int root) {
    int ret=0; int child=0;
    for(int there : v[root]) {
        if(there==r) continue;
        ret += dfs(there);
        child++;
    }
    if(child==0) return 1;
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
        v[a].push_back(i);
    }
    cin >> r;
    if(r==root) {
        cout << 0 << '\n'; return 0;
    }
    cout << dfs(root) << '\n';
    return 0;
}