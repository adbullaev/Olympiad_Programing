#include <bits/stdc++.h>
using namespace std;




int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long T;
    cin >> T;

    while(T--)
    {
        long long n;
        cin >> n;
        vector<long long> coord ;
        
        for(long long i =0;i<n;i++)
        {
            long long x,y;
            cin >> x >> y ;
            coord.push_back(x+y);
        }

        sort(coord.begin(),coord.end());

        cout << 2*(coord[n-1] - coord[0]) << "\n";

        
    }
    
}