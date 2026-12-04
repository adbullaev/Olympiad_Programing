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
        long long l,a,b;
        cin >> l>> a >>b;
        a %= l;
        b %= l;

        vector<bool> numsa(l,0);
        vector<bool> numsb(l,0);
        for(long long i = 1;i<=l;i++)
        {
            numsa[((a*i)%l)] = true;
            numsb[((b*i)%l)] = true;
        }
        long long ans = 0;
        for(long long i =0;i<l;i++)
        {
            if(numsa[i] == true && numsb[i] == true) ans++;
        }
        cout << ans << "\n";
    }

}