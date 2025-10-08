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
    ll n, m;
    cin >> n >> m;
    vector<long long> v(n);
    map<long long, long long> mp;
    long long ans = 0;
    for(long long i=0; i<n; i++){
        cin >> v[i];
        mp[v[i]%m]++;
    }   
    if(mp.find(0)!=mp.end())
        ans++;
    // cout << "ans = " << ans << "\n";
    for(long long i=1; i<=m/2; i++){
        long long first = 0, second = 0;
        if(i+i==m){
            if(mp.find(i) != mp.end())
                ans++;
            break;
        }
        if(mp.find(i)!=mp.end()){
            first=mp[i];
        }
        if(mp.find(m-i)!=mp.end()){
            second=mp[m-i];
        }
        // cout << " first " << first << " second " << second << "\n";
        long long dif = max
        (abs(first - second), 1ll);
        if(first == 0 && second == 0)
            dif = 0;
        ans += dif;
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

