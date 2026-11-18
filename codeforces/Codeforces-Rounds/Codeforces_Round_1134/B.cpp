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

        bool color = (s[0] == 'R' ? 0 : 1);
        long long changes = (s[0] == 'R' ? 0 : 1); 
        for(long long i = 0;i<n;i++)
        {
            if(s[i] == (color == 0 ? 'R' : 'B'))
            {
                color = !color;
            }
            else 
            {
                changes++;
                color = (s[i] == 'R' ? 1 : 0);
            }
        }

        cout << changes << "\n";
        
    }

}