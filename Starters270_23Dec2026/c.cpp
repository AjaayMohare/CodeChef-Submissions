#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string s;
        cin >> s;
        vector<pair<int,char>> vp;
        int cnt=1;
        set<char> st;
        for(int i=0;i<26;i++) st.insert('a'+i);
        for(int i=1;i<=n;i++){
            if(i==n){
                vp.push_back({cnt,s[n-1]});
            }
            if(s[i]==s[i-1]) cnt++;
            else{
                vp.push_back({cnt,s[i-1]});
                cnt=1;
            }
        }
        for(auto i : vp){
            // all keys whose freq is one or odd are not broken
            if(i.first&1 && st.count(i.second)) st.erase(i.second);
        }
        string ot;
        for(auto i : st) ot.push_back(i);
        cout << ot << endl;
    }
}
