#include <bits/stdc++.h>
using namespace std;

bool check(long long m,vector<long long> & a,long long n ,long long k)
{
    long long count = 1;
    long long last_pos = a[0];

    for(long long i = 1;i<n;i++)
    {
        if(a[i] -last_pos >= m)
        {
            last_pos = a[i];
            count++;
        }
    }

    if(count >= k)
    {
        return true;
    }
    else 
    {
        return false;
    }
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long n,k;
    cin >> n >> k;

    vector<long long> a;
    for(long long i =0;i<n;i++)
    {
        long long inp;
        cin >> inp;
        a.push_back(inp);
    }
   
    

    long long l =0 , r =a[n-1] - a[0], ans;

    while(r>=l)
    {
        long long m = l + (r-l)/2;
        if(check(m,a,n,k))
        {
            ans = m;
            l = m+1;
        }
        else
        {
            r = m-1;
        }
    }

    cout << ans << "\n";
    

}