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
        long long a,b;
        cin >> a >> b ;
        long long n,m;
        cin >> n >> m;
        unsigned long long Sa = (n/(m+1) * a*m)+n%(m+1) * min(a,b);
        unsigned long long Sb = n*b;
        cout << min(Sa,Sb) << "\n";
    }

}