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
 
void result()
    {
      ll n;
      cin >> n;
      vector<ll> v(n);
      for(int i=0; i<n; i++){
        cin >> v[i];
      }
      ll k = 0;
      ll it = 60;
      while(it--){
        ll current = ((v[0]>>k)&(1LL));
        ll ans_found = 0;
        for(int i=1; i<n; i++){
            ll temp = (v[i]>>k)&(1LL);
            if(temp!=current){
                ans_found = 1;
                break;
            }
        }
        if(ans_found == 1)
            break;
        k++;
      }
      k++;
    //   cout << k << endl;
      cout << (1LL<<k) << endl;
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