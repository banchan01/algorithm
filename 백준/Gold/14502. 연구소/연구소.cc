#include <bits/stdc++.h>
using namespace std;

int n,m; int lab[10][10]; int tmp_lab[10][10];
int ret=-100, tmp=0;
vector<pair<int,int>> nomi;
bool visited[10][10];
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};

void dfs(int y, int x) {
    visited[y][x] = true; tmp_lab[y][x]= 3;
    for(int i=0;i<4; i++) {
        int ny = dy[i] + y;
        int nx= dx[i] + x;
        if(ny<0 || ny>=n || nx<0 || nx>=m || tmp_lab[ny][nx] == 1) continue;
        if(visited[ny][nx]) continue;
        dfs(ny,nx);
    }
    return;
}


void combi(int start, vector<int>& b) {
    if(b.size()==3) {
        memcpy(tmp_lab, lab, sizeof(lab));
        fill(&visited[0][0], &visited[0][0]+100, false);
        for(int idx : b) {
            tmp_lab[nomi[idx].first][nomi[idx].second] =1;
        }
        tmp=0;
        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(tmp_lab[i][j]==2) {
                    dfs(i,j);
                }
            }
        }
        for(int i=0;i<n;i++) {
            for(int j=0; j<m; j++) {
                if(tmp_lab[i][j]==0) {
                    tmp++;
                }
            }
        }
        ret = max(ret, tmp);
        return;
    }
    for(int i=start+1; i<nomi.size(); i++) {
        b.push_back(i);
        combi(i, b);
        b.pop_back();
    }
    return;
}




int main() {
    cin >> n >> m;
    fill(&lab[0][0], &lab[0][0]+100, -1);

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            cin >> lab[i][j];
            if(lab[i][j]==0) {
                nomi.push_back({i,j});
            }
        }
    }

    vector<int> zr;
    combi(-1, zr);
    cout << ret << '\n';
    return 0;
}