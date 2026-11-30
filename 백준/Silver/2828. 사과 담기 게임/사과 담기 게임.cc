#include <bits/stdc++.h>
using namespace std;

int m,n,j,ret;
int lft, rght;
int main() {
    cin >> m >> n;
    lft = 0; rght = n;
    cin >> j;
    while(j--) {
        int a; cin >>a;
        if(a>m || a<=0) continue;
        if (lft<a && a<=rght) continue;
        else if(a<=lft) {
            int cha = lft-a+1;
            lft -= cha;
            rght -= cha;
            ret += cha;
        } 
        else if(a>rght) {
            int cha = a-rght;
            lft += cha;
            rght += cha;
            ret += cha;
        }
    }
    cout << ret << '\n';
    return 0;
}