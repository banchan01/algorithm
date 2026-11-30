#include <bits/stdc++.h>
using namespace std;

int n;
vector<string> v;

bool cmp(string a, string b) {
    if(a.size() == b.size()) return a<b;
    return a.size() < b.size();
}

string trim(string s) {
    bool flag=false;
    if(s[0]=='0') flag=true;
    for(int i=0; i<s.size(); i++) {
        if(s[i]=='0') {
            continue;
        }
        else {
            return s.substr(i);
        }
    }
    if(flag) return "0";
    else return s;
}

int main() {
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    cin >> n;
    while(n--) {
        string s; cin >> s;
        string tmp ="";
        bool moon = false;
        for(char ch : s) {
            if(ch>='0' && ch<='9') {
                tmp += ch;
                moon =false;
            } else {
                moon=true;
            }

            if(tmp.size() && moon) {
                v.push_back(trim(tmp));
                tmp = "";
            }
        }
        if(tmp.size()) {
            v.push_back(trim(tmp));
            tmp = "";
        }
    }
    sort(v.begin(), v.end(), cmp);
    for(string a : v) {
        cout << a << '\n';
    }
    return 0;
}