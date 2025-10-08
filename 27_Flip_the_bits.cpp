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
    int n;
    cin >> n;
    string a, b;
    cin >> a >> b;
    vector<int> zc(n, 0), oc(n, 0);
    for(int i=0; i<n; i++){
        if(i!=0){
            zc[i] = zc[i-1];
            oc[i] = oc[i-1];
        }
        if(a[i]=='0')
            zc[i]++;
        else
            oc[i]++;
    }
    int bit_flips = 0;
    int i = n-1;
    while(i>=0){
        if(bit_flips%2)
            a[i] = (a[i] == '0' ? '1' : '0');
        if(a[i]==b[i]){
            i--;
        }
        else if(a[i]!=b[i]){
            if(zc[i]==oc[i]){
                i--;
                bit_flips++;
            }
            else{
                cout << "NO\n";
                return;
            }
        }
    }
    cout << "YES\n";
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

