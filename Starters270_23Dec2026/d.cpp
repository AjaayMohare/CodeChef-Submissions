#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t;
    cin >> t;
    while(t--){
        ll n;
        cin >> n;
        string s;
        cin >> s;
        vector<pair<ll,ll>> vp;
        // cnt and parity
        ll cnt=1;
        for(int i=1;i<=n;i++){
            if(i==n){
                vp.push_back({cnt,s[n-1]-'0'});
                break;
            }
            if(s[i]==s[i-1]) cnt++;
            else{
                vp.push_back({cnt,s[i-1]-'0'});
                cnt=1;
            }
        }

        ll ans=0;
        ll cont=0, here=0, fr=0;
        ll m0=0, m1=0, m2=0;
        for(int i=0;i<(int)vp.size();i++){
            fr=vp[i].first;
            ans+=fr*(fr+1)/2;
            here=fr;
            cont=m0+m1+m2;
            if(i%3==0) cont-=m2;
            else if(i%3==1) cont-=m0;
            else cont-=m1;
            ans+=here*cont;
            if(i%3==0) m0+=fr;
            else if(i%3==1) m1+=fr;
            else m2+=fr;
        }

        cout << ans << '\n';
    }
}
