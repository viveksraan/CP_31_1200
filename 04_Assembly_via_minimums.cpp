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
        int n;
        cin >> n;
        int N = n*(n-1)/2;
        vector<int> b(N);
        for(int i=0; i<N; i++){
            cin >> b[i];
        }
        sort(b.begin(), b.end());

        int x = n-1;
        int i=0;
        while(i<N){
            // cout << "x = " << x << " i = " << i << "\n";
            cout << b[i] << " ";
            i+=x;
            x--;

        }   
        cout << (int)1e9 << "\n";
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