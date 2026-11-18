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
        string s;
        cin >> s;
        long long l  = 0, r = n-1;
        
        vector<bool> m(26,0);
        for(long long i = 0;i<n/2;i++)
        {
            long long sl = (int)s[l] -(int)'a' , sr = (int)s[r] -(int)'a';

            if(sl != sr)
            {
                for(long long i = min(sl,sr) ; i< max(sl,sr);i++)
                {
                    m[i] = true;
                }
            }
            l++,r--;
        }
        

        cout << count(m.begin(),m.end(),true) << "\n";
        
    }



}