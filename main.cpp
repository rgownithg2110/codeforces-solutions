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

    int n;
    cin >> n;

    vl a(n);
    ll sum = 0;
    for (ll i = 0 ; i < n ; i++){
        cin >> a[i];

        sum += a[i];
    }

    vl suf(n + 1, 0);
    for (ll i = n - 1; i >= 0; i--){
        suf[i] = suf[i + 1] + a[i];
    }

    map<ll, ll> f;
    for (ll i = 2; i < n; i++){
        f[suf[i]]++;
    }
    ll ans = 0, s = 0;
    for (ll i = 0 ; i < n - 2; i++){
        s += a[i];
        if(s + 1 == 0){
            if(sum + 1 == 0){
                ans += (n - 2 - i);
            }
        }
        else{
            ll num = sum - s, den = s + 1;
            if(num % den == 0){
                ll k = num / den;
                ans += f[k];
            }
        }
        if(i < n - 2){
            f[suf[i + 2]]--;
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
//2294C