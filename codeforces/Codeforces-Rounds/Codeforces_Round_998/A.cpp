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
        long long a1,a2,a4,a5;
        cin  >>a1 >> a2 >> a4 >> a5;
        long long t1 = a1+a2,t2 =a4-a2,t3 = a5-a4;
        long long m1 = 1,m2 = 1 , m3 =1;
        if(t1 == t2) m1++;
        if(t1 == t3) m1++;
        if(t2 == t1) m2++;
        if(t2 == t3) m2++;
        if(t3 == t1) m3++;
        if(t3 == t2) m3++;
        cout << max(m1,max(m2,m3)) << "\n";
    }

}