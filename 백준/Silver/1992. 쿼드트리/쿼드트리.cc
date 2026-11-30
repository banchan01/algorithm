#include <bits/stdc++.h>
using namespace std;

int n;
string ret ="";
int arr[70][70];

// ret 에 결과값을 붙이는 함수.
void go(int y, int x, int n) {
    int st = arr[y][x];
    if(n==1) {
        ret += to_string(st);
        return;
    }
    for(int i=y; i < y+n; i++) {
        for(int j=x; j < x+n; j++) {
            if(arr[i][j] != st) {
                ret += "(";
                go(y,x,n/2);
                go(y, x+n/2, n/2); 
                go(y+n/2, x, n/2); 
                go(y+n/2, x+n/2, n/2);
                ret += ")";
                return;
            }
        }
    }
    ret += to_string(st);
}


int main() {
    cin >> n;
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            scanf("%1d", &arr[i][j]);
        }
    }
    go(0,0,n);
    cout << ret << '\n';
}