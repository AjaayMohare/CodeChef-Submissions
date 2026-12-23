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
        int sc=0;
        if(s[0]=='1') sc++;
        for(int i=1;i<n;i++){
            if(s[i]=='1' && s[i-1]=='1') sc+=2;
            else if(s[i]=='1') sc++;
        }
        cout << sc << endl;
    }
}
