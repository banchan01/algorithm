#include <bits/stdc++.h>
using namespace std;

string s;
stack<char> st;
int main() {
    while(1) {
        getline(cin, s);
        if(s==".") break;
        st = stack<char>();
        for(char ch : s) {
            if(ch=='.') {
                break;
            }
            if(ch=='(' || ch =='[') {
                st.push(ch);
            }
            if(ch==')' || ch==']') {
                if(st.size() && st.top() == '(' && ch == ')') {
                    st.pop();
                }
                else if(st.size() && st.top() == '[' && ch == ']') {
                    st.pop();
                }
                else {
                    st.push(ch);
                }
            }

        }
        if(st.empty()) cout << "yes" << '\n';
        else cout << "no" << '\n';
    }
    return 0;
}