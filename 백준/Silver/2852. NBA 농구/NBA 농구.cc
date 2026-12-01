#include <bits/stdc++.h>
using namespace std;

int n, team, pv;
string clok;

vector<string> split(string s, string delim) {
    vector<string> ret;
    long long pos;
    while ((pos = s.find(delim)) != string::npos) {
        ret.push_back(s.substr(0, pos));   
        s.erase(0, pos + delim.size());    
    }
    ret.push_back(s);                      
    return ret;
}

int to_sc(string clok) {
    int m,s; vector<string> v = split(clok, ":");
    m = stoi(v[0]); s = stoi(v[1]);
    return m*60 + s;
}

string to_ret(int sc) {
    string ret = ""; string m = to_string(sc/60); string s = to_string(sc%60);
    if(m.size()==1) m = "0"+m; if(s.size()==1) s = "0"+s;
    return m+":"+s;
}

int main() {
    cin >> n; int awin = 0; int aret=0, bret=0;

    while(n--) {
        cin >> team >> clok;

        if(awin>0) {
            aret += to_sc(clok) - pv;
        } else if(awin<0) {
            bret += to_sc(clok) - pv;
        }
        if(team==1) awin++; 
        else awin--;
        pv = to_sc(clok);
    }
    if(awin>0) {
        aret += to_sc("48:00") - pv;
    } else if(awin<0) {
        bret += to_sc("48:00") - pv;
    }

    cout << to_ret(aret) << '\n' << to_ret(bret) << '\n';
    return 0;
}