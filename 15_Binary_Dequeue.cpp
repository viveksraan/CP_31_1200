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

void change_values(vector<string> &v, char to_attain, int r, int c){
    int n = v.size();
    if(to_attain=='0'){
        v[r][c] = '0';
        v[c][n-r-1] = '0';
        v[n-r-1][n-c-1] = '0';
        v[n-c-1][r] = '0';
    }
    else{
        v[r][c] = '1';
        v[c][n-r-1] = '1';
        v[n-r-1][n-c-1] = '1';
        v[n-c-1][r] = '1';
    }
}

void result(){
    int n, sum;
    cin >> n >> sum;
    vector<int> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
        if(i!=0)
            v[i]+=v[i-1];
    }
    int start = 0, end = 0, ans = n+1;
    while(end<n && start<n){
        while(v[end]-(start==0 ? 0 : v[start-1]) > sum ){
            start++;
        }
        if(v[end]-(start==0 ? 0 : v[start-1]) == sum)
            ans = min(ans, start+(n-end-1));
        // cout << "for start = " << start << " end = " << end << " ans = " << ans << "\n";   
        end++;
    }
    cout << (ans == n+1 ? -1 : ans) << "\n";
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

