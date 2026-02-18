#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve()
{
    int n;
    cin>>n;
    vector<ll> f(n);
    for(ll &i : f)
    {
        cin>>i;
    }
    vector<int> ans(n);
    for(int i = 1; i < n-1; i++)
    {
        ans[i] = (f[i-1]+f[i+1]-2*f[i])/2;
    }

    ll first = 0, last = 0;
    for(int i = 0; i < n; i++)
    {
        if(i != n-1)
            last += i*ans[i];
        if(i != 0)
            first += (n-1-i)*ans[i];
    }
    ans[0] = (f[n-1]-first)/(n-1);
    ans[n-1] = (f[0]-last)/(n-1);

    for(int val:ans)
    {
        cout<<val<<" ";
    }
    cout<<endl;
}


int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}