#include <bits/stdc++.h>
using namespace std;

int n,k;
int visited[200005];
int cnt[200005];
queue<int> q;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    cin >> n >> k;
    if(n==k) {
        cout << 0 << '\n' << 1 << '\n';
        return 0;
    }
    visited[n] =1; q.push(n); cnt[n]=1;
    while(q.size()) {
        int idx = q.front(); q.pop();
        for(int there : {idx-1, idx+1, idx*2}) {
            if(there<0 || there>=200005) continue;
            if(!visited[there]) {
                visited[there] = visited[idx] +1;
                q.push(there);
                cnt[there] += cnt[idx];
            } else if(visited[there] == visited[idx] +1) {
                cnt[there] += cnt[idx];
            }
        }
    }
    cout << visited[k] -1 << '\n' << cnt[k] << '\n';
    return 0;
}