#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
    ll t;
    cin >> t;
    while(t--){
        ll a,b,d;
        cin >> a >> b >> d;
        ll x=max(a,b);
        ll y=min(a,b);
        a=y;
        b=x;
        if(b-a==d){
            cout << b-a+1 << endl;
        }
        else if(b-a>d) cout << 0 << endl;
        else if((d-(b-a))%2==0) cout << 2 << endl;
        else cout << 0 << endl;
    }
}
