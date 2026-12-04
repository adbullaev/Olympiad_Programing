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
        long long n,m;
        cin >> n >> m;
        bool result = true;
        vector<unordered_set<long long>> vec(n+1);
        long long pos = 0,curr = 0;
        for(long long i = 1;i<=n;i++)
        {
            for(long long j = 0;j<m;j++)
            {
                long long inp;
                cin >> inp;
                if(inp == 0)
                {
                    pos = i;
                }
                vec[i].insert(inp);
            }
        }
        vector<long long> order;
        order.push_back(pos);
        curr = 1;
        vector<bool> used(n+1,false);
        used[pos] = true;
        for(long long i = 1;i<n;i++)
        {
            curr = i;
            for(long long j = 1;j<=n;j++)
            {       
                if(!used[j] && vec[j].find(i) != vec[j].end() )
                {
                    used[j] = true;
                    order.push_back(j);
                }
            }
        }

        if(order.size()!=n)
        {
            result = false;
        }
        
        curr = n;
        for(long long i = 1;i<m && result;i++)
        {
            for(long long c:order)
            {
                if(vec[c].find(curr) != vec[c].end())
                {
                    curr++;
                }
                else
                {
                    result = false;
                }
            }
        }

        if(result)
        {
            for(long long c : order)
            {
                cout << c << " ";
            }
            cout << "\n";
        }
        else
        {
            cout << "-1\n";
        }
        
    }

}