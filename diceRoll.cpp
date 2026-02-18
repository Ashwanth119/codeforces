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
    int ans = 0;
    for(int i = 1; i < n; i++)
    {
        if(arr[i] == 7-arr[i-1] || arr[i] == arr[i-1])
        {
            ans++;
            i++;
        }
    }
    cout<<ans<<endl;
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