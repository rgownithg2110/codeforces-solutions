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

    ll n, x;
    cin >> n >> x;

    vl a(n);
    for (auto& y : a){
        cin >> y;
    }

    ll ans = 0;
    ll a_min = a[0], a_max = a[0];
    for (ll i = 1; i < n; i++){
        if(a[i] > a_max) a_max = a[i];
        if(a[i] < a_min) a_min = a[i];
        if(a_max - a_min > (2 * x)){
            ans++;

            a_min = a_max = a[i];
        }
    }

    cout << ans << "\n";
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
//1704B