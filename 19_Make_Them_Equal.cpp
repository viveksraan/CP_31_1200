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

ll least_common_mul(ll a, ll b){
    if(a==0 || b == 0)
        return max(a, b);
    ll multiple = (a*b)/gcd(a, b);
    return multiple;
}

void result(){
    int n;
    char c;
    cin >> n >> c;
    string s;
    cin >> s;
    bool flag = true;
    for(int i=0; i<s.size(); i++){
        if(s[i]!=c){
            flag = false;
        }
    }
    if(flag){
        cout << "0\n";
        return;
    }
    for(int i=2; i<=n; i++){
        bool is_one = true;
        for(int j=i; j<=n; j+=i){
            if(s[j-1]!=c){
                is_one = false;
                break;
            }
        }
        if(is_one){
            cout << 1 << "\n";
            cout << i << "\n";
            return;
        }
    }
    cout << "2\n";
    cout << n-1 << " " << n << "\n";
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

