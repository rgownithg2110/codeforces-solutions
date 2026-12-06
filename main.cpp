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

    ll x, k;
    cin >> x >> k;

    if(x < ((2 * (k / 2)) + (k - (k / 2))) || x > ((2 * (k / 2)) + (3 * (k - (k / 2))))){
        cout << "NO\n";
    }
    else{
        cout << "YES\n";
    }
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
//2294B