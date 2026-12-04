#include <bits/stdc++.h>
using namespace std;




int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    
    long long n,k;
    cin >> n >> k;
    vector<vector<long long>> vec(n);
    vector<pair<long long,long long>> sums;
    

    for(long long i =0;i<n;i++)
    {
        long long sum = 0;
        for(long long j =0;j<k;j++)
        {
            long long inp;
            cin >> inp;
            sum += inp;
            vec[i].push_back(inp);
            
        }
        sums.push_back({sum,i});
    }

    

    sort(sums.begin(),sums.end());
    bool is_ok = true;
    for(long long i = 0;i+1 <n && is_ok;i++)
    {   
        for(long long j =0;j<k ;j++)
        {
            if(vec[sums[i].second][j] > vec[sums[i+1].second][j] )
            {
                is_ok = false;
                break;
            }
        }  
    }
    
    if(is_ok)
    {
        cout << "YES\n";
        for(long long i=0;i<n;i++ )
        {
            cout << sums[i].second + 1<< " ";
        }
        cout << "\n";
    }
    else cout << "NO\n";
}
    
