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
        vector<long long> a;
        for(long long i = 0;i<n;i++)
        {
            long long inp;
            cin >> inp;
            a.push_back(inp);
        }

        long long l = 0,r = n-1;
        long long curr_max = n,curr_min = 1;
        while(l<r)
        {
            if(a[l] == curr_max || a[l] == curr_min)
            {
                
                if(a[l] == curr_max) curr_max--;
                if(a[l] == curr_min) curr_min++;
                l++;
                continue;
            }
            else if(a[r] == curr_max || a[r] == curr_min)
            {
                
                if(a[r] == curr_max) curr_max--;
                if(a[r] == curr_min) curr_min++;
                r--;
                continue;
            }
            else
            {
                break;
            }
        }

        if(l!=r)
        {
            cout << l+1 << " " << r+1 <<"\n";
        }
        else cout << "-1\n";
    }

}