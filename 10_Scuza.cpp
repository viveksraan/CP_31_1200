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

bool isPos(ll index, ll k, vector<ll> &maxa){
    if(maxa[index]<=k)
        return true;
    return false;
}

ll bin_search(ll l, ll r, ll k, vector<ll> &maxa){
    while(l<r){
        ll mid = (l+r+1)/2;
        if(isPos(mid, k, maxa))
            l = mid;
        else
            r = mid-1;
    }
    return l;
}

void result()
    {
        int n, q;
        cin >> n >> q;
        vector<ll> a(n+1, 0), maxa(n+1, 0), sum(n+1, 0);
        for(int i=1; i<=n; i++){
            cin >> a[i];
            maxa[i] = max(a[i], (i==0 ? 0 : maxa[i-1]));
            sum[i] = a[i];
            sum[i] += (i==0?0:sum[i-1]);
        }
        for(int i=0; i<q; i++){
            ll k;
            cin >> k;
            ll l = 0, r = n;
            cout << sum[bin_search(l, r, k, maxa)] << " ";
        }
        cout << "\n";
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