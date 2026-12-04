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
        long long n,k;
        cin >> n >> k;
        vector<long long> vec;
        for(long long i = 0;i<n;i++)
        {
            long long inp;
            cin >> inp;
            vec.push_back(inp);
        }
        sort(vec.begin(),vec.end());
        long long score = 0;
        long long l =0,r = n-1;
        while(vec[r]>k)
        {
            r--;
        }
        while(r>l)
        {
            if(vec[r]+vec[l]>k)
            {
                r--;
            }
            else if(vec[r]+vec[l]<k)
            {
                l++;
            }
            else
            {
                score++;
                l++;
                r--;
            }
        }
        
        cout << score << "\n";
        

    }

}