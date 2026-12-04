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
        map<long long ,long long> a;
        
        for(long long i = 0;i<n;i++)
        {
            long long inp;
            cin >> inp;
            a[inp]++;
        }
        long long max_el = a.rbegin()->first;
        long long max_el_count = a.rbegin()->second;

        for(long long i = 0;i<max_el_count;i++)
        {
            cout<< max_el << " ";
        }

        a.erase(a.rbegin()->first);

        
        
        bool has_elements = true;
        while (has_elements) 
        {
            has_elements = false;
            for (auto it = a.rbegin(); it != a.rend(); ++it) 
            {
                if (it->second > 0) 
                {
                    cout << it->first << " ";
                    it->second--;
                    has_elements = true;
                }
            }
        }

        cout << "\n";
    }

}