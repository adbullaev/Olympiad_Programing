#include <bits/stdc++.h>
using namespace std;

struct C
{
    bool r = true;
    bool g = true;
    bool b = true; 
};


int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long T;
    cin >> T;

    while (T--)
    {
        long long n;
        cin >> n;
       
        long long g = 0;
        long long l = 1;
        long long minv = 1e10;
        long long maxv = 0;
        for(long long i = 0;i<n;i++)
        {
            long long inp;
            cin >> inp;
            
            g = gcd(g,inp);
            l = lcm(l,inp);
            minv = min(minv,inp);
            maxv = max(maxv,inp);
        }

        
        if(minv <= g)
        {
            cout << g;
        }
        else if(maxv>=l)
        {
            cout << l;
        }
        else cout << -1;
        cout << "\n";
    }
    
}