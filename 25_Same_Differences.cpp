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

ll find_sum(ll n){
    ll ans = (n*(n+1))/2;
    return ans;
}

void result(){
    ll n;
    cin >> n;
    vector<ll> v(n+1);
    map<ll, ll> m;
    vector<vector<ll>> a(n+1);
    for(ll i=1; i<=n; i++){
        cin >> v[i];
    }
    ll last = 0;
    for(ll i=1; i<=n; i++){
        if(m.find(v[i]-i)==m.end()){
            a[i].push_back(v[i]);
            m[v[i]-i] = i;
        }
        else{
            ll ind = m[v[i]-i];
            a[ind].push_back(v[i]);
        }
    }
    ll ans = 0;
    for(ll i=1; i<=n; i++){
        if(a[i].size()!=0){
            ll n = a[i].size()-1;
            ans += find_sum(n);
        }
    }
    cout << ans << "\n";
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

