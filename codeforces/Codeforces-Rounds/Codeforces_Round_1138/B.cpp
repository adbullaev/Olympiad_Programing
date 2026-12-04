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
        long long n,k,p;
        cin >> n >> k >> p;
        vector<long long> vec;
        for(long long i = 0;i<n;i++)
        {
            long long inp;
            cin >> inp;
            vec.push_back(inp);
        }

        sort(vec.begin(),vec.end());
        vector<long long> pref_sum;
        pref_sum.push_back(0);

        for(long long i = 0;i<n;i++)
        {
            pref_sum.push_back(vec[i]+pref_sum[i]);
        }

        long long l = 0;
        long long score = 0;

        while(l<n)
        {
            if(l+k<n && pref_sum[l+k] - pref_sum[l] <= p)
            {
                score+=p;
                l = l+k;
            } 
            else
            {
                score+= vec[l];
                l++;
            }
        }    

        cout << score << "\n";
        
    }

}