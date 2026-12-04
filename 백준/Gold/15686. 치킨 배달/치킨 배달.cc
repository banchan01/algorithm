#include <bits/stdc++.h>
using namespace std;

int n,m, mn=987654321, tmp=0, ret=987654321;
int city[55][55];
vector<pair<int,int>> chicken;
vector<pair<int,int>> home;


void combi(int start, vector<int>& b) {
    if(b.size()==m) {
        // 도시 치킨 거리 구하기.
        tmp=0;
        for(int i=0; i<home.size(); i++) {
            mn = 987654321;
            for(int a : b) {
                mn = min(mn, abs(home[i].first - chicken[a].first) + abs(home[i].second - chicken[a].second));
            }
            tmp += mn;
        }
        ret = min(ret, tmp);
        return;
    }
    for(int i=start+1; i<chicken.size(); i++) {
        b.push_back(i);
        combi(i,b);
        b.pop_back();
    }
    return;
}


int main() {
    cin >> n >> m;
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            cin >> city[i][j];
            if(city[i][j]==2) {
                chicken.push_back({i,j});
            } else if(city[i][j]==1) {
                home.push_back({i,j});
            }
        }
    }
    vector<int> v;
    combi(-1, v);
    cout << ret << '\n';
    return 0;
}