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



void result(){
    ll n, k, x;
    cin >> n >> k >> x;
    vector<ll> v(n);
    for(ll i=0; i<n; i++){
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    vector<ll> dif;
    for(ll i=1; i<n; i++){
        if(v[i]-v[i-1]>x)
            dif.push_back(v[i]-v[i-1]);
    }
    sort(dif.begin(), dif.end());

    ll i=0, ans = 1;
    while(i<dif.size()){
            ll turns = (dif[i]/x)-(dif[i]%x?0:1);
            if(turns<=k){
                k-=turns;
            }
            else{
                // cout << "i = " << i << "\n";
                ans++;
            }
            i++;
    }
    cout << ans << "\n";
}
    
int main(){
    ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
    int t = 1;
    // cin >>t;
    while(t--){
        result();
    }
    return 0;
}

