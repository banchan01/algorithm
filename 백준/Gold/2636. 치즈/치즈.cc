#include <bits/stdc++.h>
using namespace std;

int m,n;
int nam=0, cnt=0, rm=0;
int arr[105][105];
bool visited[105][105];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

pair<int,int> zr; bool flag = false;

int dfs(int y, int x) {
    visited[y][x] = true; int cret =0;
    for(int i=0; i<4; i++) {
        int ny = dy[i] + y;
        int nx = dx[i] + x;
        if(ny<0 || ny>=m || nx<0 || nx>=n || arr[ny][nx]==2) continue;
        if(visited[ny][nx]) continue;
        if(arr[ny][nx]==1) {
            arr[ny][nx]=2;
            cret++;
            visited[ny][nx]=true;
            continue;
        }
        cret += dfs(ny,nx);
    }
    return cret;
}




int main() {
    cin >> m >> n;
    for(int i=0; i<m; i++) {
        for(int j=0; j<n; j++) {
            cin >> arr[i][j];
            if(arr[i][j] == 0 && !flag) {
                zr = {i,j};
                flag = true;
            }
            if(arr[i][j]==1) nam++;
        }
    }
    while(nam>0) {
        cnt++;
        fill(&visited[0][0], &visited[0][0]+105*105, false);
        rm = dfs(zr.first, zr.second);
        for(int i=0; i<m; i++) {
            for(int j=0;j<n;j++) {
                if(arr[i][j]==2) {
                    arr[i][j]=0;
                }
            }
        }
        nam-=rm;
    }
    cout << cnt << '\n' << rm << '\n';
    return 0;
} 