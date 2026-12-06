#include <bits/stdc++.h>
#include <cctype>
#include <cstdio>
#include <cstdlib>

using namespace std;
using ll = long long;
using vl = vector<long long>;
#define all(v) v.begin(), v.end()
#define allr(v) v.rbegin(), v.rend()

void solve(){

    ll n;
    cin >> n;

    string s;
    cin >> s;

    ll cnt = 0;
    for(ll i = 0; i < n; i++){
        if(s[i] == s[0]){
            cnt++;
        }
        else{
            break;
        }
    }

    cout << cnt << "\n";
}  

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t;
    cin >> t;

    while(t--){
        solve();
    }

    return 0;
}
//2294A