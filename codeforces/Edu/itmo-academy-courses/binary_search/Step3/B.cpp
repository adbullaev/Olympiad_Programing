#include <bits/stdc++.h>
using namespace std;

bool check(long long m,vector<long long> & a,long long n,long long k)
{
    long long count = 0;
    long long local_sum = 0;
    for(long long i = 0;i<n;i++)
    {
        if(local_sum+a[i] <= m)
        {
            local_sum+=a[i];
        }
        else
        {
            count++;
            local_sum = a[i];
        }
    }
    count++;
    if(count<=k)
    {
        return true;
    }
    else return false;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long n ,k;
    cin >> n >> k;
    vector<long long> a;
    long long max_a = 0;
    long long sum  = 0;
    for(long long i = 0;i<n;i++)
    {
        long long inp;
        cin >> inp;
        a.push_back(inp);
        max_a = max(max_a,inp);
        sum += inp;
    }

    long long l = max_a;
    long long r = sum;

    while(r>=l)
    {
        long long m = l+(r-l)/2;
        if(check(m,a,n,k))
        {
            r = m-1;
        }
        else
        {
            l = m+1;
        }
    }

    cout << r+1 << "\n";

}