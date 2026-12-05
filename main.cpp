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

    ll n, k, b, s;
    cin >> n >> k >> b >> s;
 
    if(s < (k * b) || s > ((k * b) + ((k - 1) * n))){
        cout << "-1\n";
        return;
    }
 
    vl a(n, 0);
    a[0] = b * k;
    s -= b * k;
    for (ll i = 0; i < n; i++){
        ll p = min(k - 1, s);
        a[i] += p;
        s -= p;
    }
 
    for (ll i = 0 ; i < n; i++){
        cout << a[i] << " ";
    }
 
    cout << "\n";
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
//1715B