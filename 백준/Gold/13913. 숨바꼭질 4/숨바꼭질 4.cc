#include <bits/stdc++.h>
using namespace std;

int n,k,cnt=0;
int visited[200005];
queue<int> q;
int prv[200005];
vector<int> ret;

void go(int x) {
    if(prv[x]==n) {
        ret.push_back(x);
        ret.push_back(n);
        return;
    }
    ret.push_back(x);
    go(prv[x]);
    return;
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    cin >> n >>k;
    if(n==k) {
        cout << 0 << '\n';
        cout << n << '\n';
        return 0;
    }
    visited[n] =1; q.push(n);
    while(q.size()) {
        int idx = q.front(); q.pop();
        for(int there : {idx-1, idx+1, idx*2}) {
            if(there<0 || there>=200005) continue;
            if(!visited[there]) {
                visited[there] = visited[idx] + 1;
                q.push(there);
                prv[there] = idx;
            }
        }
    }
    cout << visited[k] -1 << '\n';
    go(k);
    reverse(ret.begin(), ret.end());
    for(int i=0; i<ret.size(); i++) {
        cout << ret[i] << ' ';
    }
    return 0;
}