#include <bits/stdc++.h>
using namespace std;

int n, ret=-987654321;
string s;
vector<char> oper;
vector<int> num;

int gaesan(int a, char b, int c) {
    if(b=='+') return a+c;
    if(b=='*') return a*c;
    if(b=='-') return a-c;
    return 0;
}

void go(int idx, int x) {
    if(idx==num.size()-1) {
        ret = max(ret, x);
        return;
    }
    go(idx+1, gaesan(x, oper[idx], num[idx+1]));
    if(idx<num.size()-2) {
        int tmp = gaesan(num[idx+1], oper[idx+1], num[idx+2]);
        go(idx+2, gaesan(x, oper[idx], tmp));
    }
    return;
}

int main() {
    cin >> n;
    cin >> s;
    for(int i=0; i<n; i++) {
        if(i%2==0) {
            num.push_back(s[i] - '0');
        } else {
            oper.push_back(s[i]);
        }
    }
    go(0, num[0]);
    cout << ret << '\n';
    return 0; 
}  