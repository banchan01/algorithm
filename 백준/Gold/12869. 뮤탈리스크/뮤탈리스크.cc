#include <bits/stdc++.h>
using namespace std;

int n,x,y,z;
int scv[3];
int visited[66][66][66];
struct A {
    int a,b,c;
};
queue<A> q;
int atk[6][3] ={
    {9,3,1},
    {9,1,3},
    {3,1,9},
    {3,9,1},
    {1,9,3},
    {1,3,9},
};


int main() {
    cin >> n;
    for(int i=0; i<n; i++) {
        cin >> scv[i];
    }
    visited[scv[0]][scv[1]][scv[2]] = 1; q.push({scv[0],scv[1],scv[2]});
    while(q.size()) {
        A num = q.front(); q.pop();
        if(num.a==0 && num.b==0 && num.c==0) {
            cout << visited[num.a][num.b][num.c]-1 << '\n';
            return 0;
        }
        for(int i=0; i<6; i++) {
            int na = max(0, num.a - atk[i][0]);
            int nb = max(0, num.b - atk[i][1]);
            int nc = max(0, num.c - atk[i][2]);
            if(visited[na][nb][nc]) continue;
            visited[na][nb][nc] = visited[num.a][num.b][num.c] +1;
            q.push({na,nb,nc});
        }
    }
    return 0;
}