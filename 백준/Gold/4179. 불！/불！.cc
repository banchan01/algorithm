#include <bits/stdc++.h>
using namespace std;
#define INF 1e9

int r,c, y,x;
char miro[1005][1005];
vector<pair<int,int>> fire;
pair<int,int> start;
int bul[1005][1005];
int jihun[1005][1005];
queue<pair<int,int>> q;
int dy[] = {-1,0,1,0};
int dx[] = {0,1,0,-1};


int main() {
    cin >> r >> c;
    for(int i=0; i<r; i++) {
        for(int j=0; j<c; j++) {
            scanf(" %c", &miro[i][j]);
            if(miro[i][j]=='F') {
                fire.push_back({i,j});
            }
            if(miro[i][j]=='J') start = {i,j};
        }
    }
    // fire 먼저 퍼트림.
    fill(&bul[0][0], &bul[0][0] + 1005*1005, INF);
    for(pair<int,int> fr : fire) {
        bul[fr.first][fr.second] = 1; q.push({fr.first,fr.second});
        while(q.size()) {
            tie(y,x) = q.front(); q.pop();
            for(int i=0; i<4; i++) {
                int ny = dy[i] + y;
                int nx = dx[i] + x;
                if(ny <0 || ny >=r || nx <0 || nx>=c || miro[ny][nx]=='#') continue;
                if(bul[ny][nx] <= bul[y][x]+1) continue;
                bul[ny][nx] = bul[y][x] +1;
                q.push({ny,nx});
            }
        }
    }
    q = queue<pair<int,int>>();
    // 지훈이 출발
    fill(&jihun[0][0], &jihun[0][0] + 1005*1005, INF);
    jihun[start.first][start.second] = 1; q.push({start.first, start.second});
    while(q.size()) {
        tie(y,x) = q.front(); q.pop();
        if((y==0 && 0<=x && x<c) || (y==r-1 && 0<=x && x<c) || (0<=y && y<r && x==0) || (0<=y && y<r && x==c-1) && miro[y][x]=='.') {
            cout << jihun[y][x] << '\n';
            return 0;
        }
        for(int i=0; i<4; i++) {
            int ny = dy[i] + y;
            int nx = dx[i] + x;
            if(ny <0 || ny >=r || nx <0 || nx>=c || miro[ny][nx]=='#') continue;
            if(jihun[ny][nx] <= jihun[y][x]+1) continue;
            jihun[ny][nx] = jihun[y][x] +1;
            if(jihun[ny][nx] >= bul[ny][nx]) continue;
            if((ny==0 && 0<=nx && nx<c) || (ny==r-1 && 0<=nx && nx<c) || (0<=ny && ny<r && nx==0) || (0<=ny && ny<r && nx==c-1) && miro[ny][nx]=='.') {
                cout << jihun[ny][nx] << '\n';
                return 0;
            }
            q.push({ny,nx});
        }    
    }
    cout << "IMPOSSIBLE" << '\n';
    return 0;
}
