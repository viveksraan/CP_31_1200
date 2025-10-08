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

ll ncr(ll n){
    ll num = n*(n-1), den = 2;
    ll ans = num/den;
    return ans;
}

void result(){
    int n;
    cin >> n;
    // vector<int> v(n);
    map<int, int> mp;
    fl(i, n){
        int t, lb = 0;
        cin >> t;
        while(t){
            t>>=1;
            lb++;
        } 
        mp[lb]++;
    }
    ll ans = 0;
    for(auto it : mp){
        if(it.second!=1)
            ans += ncr(it.second);
    }
    cout << ans << "\n";
}
        

    
int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    long long t = 1;
    cin >>t;
    while(t--){
        result();
    }
    return 0;
}