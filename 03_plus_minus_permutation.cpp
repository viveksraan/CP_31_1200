j#include<bits/stdc++.h>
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
        ll n, x, y;
        cin >> n >> x >> y;
        ll lcm = (x*y)/gcd(x, y);
        // cout << "lcm = " << lcm << "\n";
        ll N1 = n/x-(n/lcm);
        ll a1 = n, d1 = -1;
        ll addon = (N1*(2*a1+(N1-1)*(d1)))/2;
        ll N2 = n/y- (n/lcm);
        ll sub = N2*(N2+1)/2;
        // cout << N1 << " " << N2 << " are number of terms \n";
        // cout << addon << " " << sub << " are sum of seq \n";
        cout << addon-sub << "\n";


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