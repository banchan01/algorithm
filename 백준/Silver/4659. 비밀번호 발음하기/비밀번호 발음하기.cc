#include <bits/stdc++.h>
using namespace std;

string s = "";

bool judge(string s) {
    bool a=false, a_fin=false, b=false, c=false;
    char prev = 'A';
    int mo_cnt =0, ja_cnt=0;
    for(char ch : s) {
        if((ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u') && !a_fin) {
            // a 조건
            a=true;
            a_fin=true;
        }
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u') {
            // b 조건
            mo_cnt++;
            if(mo_cnt > 0) {
                ja_cnt =0;
                if(mo_cnt==3) b=true;
            }
        } else {
            ja_cnt++;
            if(ja_cnt>0) {
                mo_cnt=0;
                if(ja_cnt==3) b=true;
            }
        }
        // c 조건
        if(prev==ch && ch!='e' && ch !='o') {
            c = true;
        }
        prev = ch;
    }
    if(a && !b && !c) return true;
    else return false;
}

int main() {
    while(s!="end"){
        cin >> s;
        if(s=="end") break;
        if(judge(s)) cout << "<" + s + ">" << " is acceptable." << '\n';
        else cout << "<" + s + ">" << " is not acceptable." << '\n';
    }
    return 0;
}