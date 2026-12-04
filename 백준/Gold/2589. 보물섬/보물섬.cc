#include <bits/stdc++.h>
using namespace std;

int l,w, tmp, mx=-100, a,b;
char arr[55][55];
int visited[55][55];
vector<pair<int,int>> land;
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};
int ny=0,nx=0,bfs_mx=-100;

int bfs(int y, int x) {
    queue<pair<int,int>> q;
    visited[y][x] =0;
    q.push({y,x});
    bfs_mx = 0;
    while(q.size()) {
        tie(a,b) = q.front(); q.pop();
        for(int i=0; i<4; i++) {
            ny = dy[i] + a;
            nx = dx[i] + b;
            if(ny<0 || ny>=l || nx<0 || nx>=w || arr[ny][nx]=='W') continue;
            if(visited[ny][nx] != -1) continue;
            visited[ny][nx] = visited[a][b] +1;
            bfs_mx= max(bfs_mx, visited[ny][nx]);
            q.push({ny,nx});
        }
    }
    return bfs_mx;
}



int main() {
    cin >> l >> w;
    for(int i=0; i<l; i++) {
        for(int j=0; j<w; j++) {
            scanf(" %c", &arr[i][j]);
            if(arr[i][j]=='L') {
                land.push_back({i,j});
            }
        }
    }  
    int cnt =0;
    for(pair<int,int> pr : land) {
        fill(&visited[0][0], &visited[0][0]+55*55, -1);
        tmp = bfs(pr.first, pr.second);
        mx = max(mx, tmp);
    }

    cout << mx << '\n';

    return 0;
}