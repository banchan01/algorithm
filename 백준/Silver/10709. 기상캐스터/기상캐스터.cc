#include <bits/stdc++.h>
using namespace std;

int h,w;
int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    cin >> h >> w;
    while(h--) {
        int cnt =0; bool first = false;
        string s; cin >> s;
        for(char ch : s) {
            if(!false && ch=='c') {
                first = true;
            }
            if(ch=='c' && first) {
                cnt =0;
                cout << cnt << ' ';
                continue;
            }
            else if(ch=='.' && first) {
                cnt++;
                cout << cnt << ' ';
                continue;
            }
            cout << -1 << ' ';
        }
        cout << '\n';
    }
    return 0;
}