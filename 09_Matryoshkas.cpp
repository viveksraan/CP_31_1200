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
        map<int, int> m;
        for(int i=0; i<n; i++){
            int temp;
            cin >> temp;
            m[temp]++;
        }
        int ans = 0;
        for(auto it = m.rbegin(); it!=m.rend(); it++){
            auto itp = it;
            itp++;
            if(itp==m.rend()){
                ans+=it->second;
                break;
            }
            
            if(it->first-itp->first==1){
                ans+=max(0, it->second-itp->second);
            }
            else{
                ans += it->second;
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