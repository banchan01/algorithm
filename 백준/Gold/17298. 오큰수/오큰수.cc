#include <bits/stdc++.h>
using namespace std;

int n,a;
stack<pair<int,int>> st;
vector<pair<int,int>> ret;

bool cmp(pair<int,int>& a, pair<int,int>& b ) {
    return a.first < b.first;
}

int main() {
    cin >> n;
    for(int i=0; i<n; i++) {
        cin >> a;
        while(1) {
            if(st.size() && st.top().second < a) {
                ret.push_back({st.top().first, a});
                st.pop();
            }
            else break;
        }
        st.push({i,a});
    }
    while(!st.empty()) {
        ret.push_back({st.top().first, -1});
        st.pop();
    }
    sort(ret.begin(),ret.end(), cmp);
    for(pair<int,int> a : ret) {
        cout << a.second << ' ';
    }

    return 0;
}   