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
    int n;
    cin >> n;
    vector<string> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }
    int ans = 0;
    for(int r=0; r<n; r++){
        for(int c=0; c<n; c++){
            int zero = 0, one = 0;
            if(v[r][c]=='0')
                zero++;
            else
                one++;
            if(v[c][n-r-1]=='0')
                zero++;
            else
                one++;
            if(v[n-r-1][n-c-1]=='0')
                zero++;
            else
                one++;
            if(v[n-c-1][r]=='0')
                zero++;
            else
                one++;
            ans += min(zero, one);
            // cout << "for i " << r << " for j " << c << " zeroes " << zero << " oens " << one << "\n";
            // cout << "currently ans is " << ans << "\n";
            char to_attain;
            if(zero<=one)
                to_attain = '1';
            else
                to_attain = '0';
            change_values(v, to_attain, r, c);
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

