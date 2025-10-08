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
        vector<int> v(n), dif;
        for(int i=0; i<n; i++){
            cin >> v[i];
            if(i!=0)
                dif.push_back(v[i]-v[i-1]);
        }
        int i = 0, ans = 1;
        while(i<dif.size()){
            if(i<dif.size() &&  dif[i]==0){
                while(i<dif.size() && dif[i]==0)
                    i++;
                continue;
            }
            else if(i<dif.size() &&  dif[i]<=0){
                while(i<dif.size() && dif[i]<=0)
                    i++;
            }
            else if(i<dif.size() &&  dif[i]>=0){
                while(i<dif.size() && dif[i]>=0)
                    i++;
            }
            ans++;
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