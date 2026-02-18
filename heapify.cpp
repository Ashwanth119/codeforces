#include <bits/stdc++.h>
using namespace std;


void solve()
{
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int &i : arr)
    {
        cin>>i;
    }
    for(int i=1;i<=n;i++)
    {
        if((i/(i & -i)) != (arr[i-1]/(arr[i-1] & -arr[i-1])))
        {
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";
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