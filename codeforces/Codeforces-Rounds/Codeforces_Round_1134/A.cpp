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
        long long a,b,c;
        cin >> a >> b >> c;
        if(a == b-1 && a == c-2) cout << "YES\n";
        else cout << "NO\n";
    }

}