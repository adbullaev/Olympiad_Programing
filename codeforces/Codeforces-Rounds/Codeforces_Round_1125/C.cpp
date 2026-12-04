#include <bits/stdc++.h>
using namespace std;

const long long INF = 3e5 + 100;

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long t;
    cin >> t;

    while(t--)
    {
        long long n;
        cin >> n;
        vector<long long> a;
        vector<long long> b;
        for(long long i =1;i<=n;i++)
        {
            long long inp; cin >> inp;
            if(i%2) b.push_back(inp);
            else a.push_back(inp);
        }

        map<long long,long long> cnta;
        map<long long,long long> cntb;
        long long ans = 0;
        for(long long i =0;i+2<a.size();i++)
        {
            long long suma =  a[i]+a[i+1]-a[i+2];
            ans+=cnta[suma];
            if(i>0 && a[i-1]+a[i]-a[i+1] == suma) ans--;
            if(i>1 && a[i-2]+a[i-1]-a[i] == suma) ans--;
            cnta[suma]++;
        }
        for(long long i =0;i+2<b.size();i++)
        {
            long long sumb =  b[i]+b[i+1]-b[i+2];
            ans+=cntb[sumb];
            if(i>0 && b[i-1]+b[i]-b[i+1] == sumb) ans--;
            if(i>1 && b[i-2]+b[i-1]-b[i] == sumb) ans--;
            cntb[sumb]++;
        }

        for(auto [sum , count_a] : cnta)
        {
            if(cntb.count(sum))
            {
                ans +=count_a*cntb[sum];
            }
        }

        cout << ans << "\n";



    }

}
