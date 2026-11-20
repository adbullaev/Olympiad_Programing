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
        long long x,y;
        cin >> x >> y;
        long long n = abs(y-x);
        cout  << n*2 << "\n";
        for(long long i = y;i<=x;i++)
        {
            cout << i << " ";
        }
        for(long long i = x-1;i>y;i--)
        {
            cout << i << " ";
        }
        cout << "\n";
    }

}