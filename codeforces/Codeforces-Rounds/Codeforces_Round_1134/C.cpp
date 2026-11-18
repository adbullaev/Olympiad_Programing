#include <bits/stdc++.h>
using namespace std;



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
        map<long long , long long> m;
        for(long long i = 0;i<n;i++)
        {
            long long h;
            cin >> h;
            m[h]++;
        }
        long long k = 0;
        vector<long long> ans;

        for(auto& e : m)
        {
            ans.push_back(e.first);
            if(e.second >0) k++;
            e.second--;
        }
        for(auto e = m.rbegin();e!=m.rend();++e)
        {
            if(e->second > 0) k++;
            for(long long i = 0;i<e->second;i++)
            {
                ans.push_back(e->first);
            }
        }

        cout << k << "\n";
        for(long long i = 0;i<n;i++)
        {
            cout << ans[i] << " ";
        }
        cout << "\n";
    }

}