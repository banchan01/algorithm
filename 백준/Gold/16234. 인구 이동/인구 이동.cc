#include <bits/stdc++.h>
using namespace std;

int n,l,r,ret=0;
int arr[55][55];
bool visited[55][55];
vector<pair<int,int>> v;
bool flag = true;
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

void dfs(int y, int x) {
    visited[y][x] = true; v.push_back({y,x});
    for(int i=0; i<4; i++) {
        int ny = dy[i] + y;
        int nx = dx[i] + x;
        if(ny<0 || ny>=n || nx<0 || nx>=n) continue;
        int cha = abs(arr[y][x] - arr[ny][nx]);
        if(cha<l || cha>r) continue;
        if(visited[ny][nx]) continue;
        flag = true;
        dfs(ny,nx);
    }
    return;
}


int main() {
    cin >> n >> l >> r;
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            cin >> arr[i][j];
        }
    }
    while(flag) {
        fill(&visited[0][0], &visited[0][0] + 55*55, false);
        v.clear(); flag = false;
        for(int i=0; i<n; i++) {
            for(int j=0; j<n; j++) {
                if(!visited[i][j]) {
                    v.clear();
                    dfs(i,j);
                }
                int num = 0;
                for(pair<int,int> pr : v) {
                    num += arr[pr.first][pr.second];
                }
                num /= v.size();
                for(pair<int,int> pr : v) {
                    arr[pr.first][pr.second] = num;
                }
            }
        }
        if(flag) ret++;
    }
    cout << ret << '\n';
    return 0;
}   