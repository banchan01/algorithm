#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    int t; cin >> t;
    while(t--) {
        int ret =0, div=5, mock=0;
        int n; cin >> n;
        
        while(1) {
            mock = n/div;
            if(mock>0) {
                ret += mock;
            } else break;
            div*=5;
        }
        cout << ret << '\n';
    }
    return 0;
}