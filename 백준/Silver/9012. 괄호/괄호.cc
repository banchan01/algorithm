#include <bits/stdc++.h>
using namespace std;

int t;
string s;

string vps(string s) {
    stack<char> st;
    for(char ch : s) {
        if(ch=='(') {
            st.push(ch);
        } else {
            if(st.size() && st.top()== '(') {
                st.pop();
            } else {
                st.push(ch);
            }
        }
    }
    if(st.empty()) return "YES";
    else return "NO";
}

int main() {
    cin >> t;
    while(t--) {
        cin >> s;
        cout << vps(s) << '\n';
    }
    return 0;
}