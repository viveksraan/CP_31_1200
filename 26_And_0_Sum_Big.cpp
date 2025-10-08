#include<bits/stdc++.h>
#include<vector>
#include<set>
using namespace std;
# define ll long long
# define ull unsigned long long
# define descending greater<ll> ()
# define Sort(c) sort(c.begin(), c.end()) 
# define RevSort(v) sort(v.begin(), v.end(), greater<ll>())
#define vll vector<ll> 
#define vull vector<ull>
# define MAX_SIZE 100001
# define fl(i, N) for(ll i=0; i<N; i++)
# define fl1(i, N) for(ll i=1; i<=N; i++)
# define endl '\n'
const int mod = 1e9+7;
// https://codeforces.com/problemset/problem/1514/B
void result()
    {
        ll n, k;
        cin >> n >> k;
        ll ans = n;
        // cout << n << " " << k << "  " << ans << endl;
        for(ll i=1; i<k; i++){
            ans = (ans*n)%mod;
        }
        cout << ans << endl;
    }

    
int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    int t = 1;
    cin >>t;
    while(t--){
        result();
    }
    return 0;
}