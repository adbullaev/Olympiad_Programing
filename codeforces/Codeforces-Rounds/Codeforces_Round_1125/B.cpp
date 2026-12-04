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
        
        long long k = 0;
        string s;
        cin >> s;
        vector<long long> vec;
        vector<long long> ans;
        for(long long i = 0;i<n;i++)
        {
            if(s[i] == '3')
            {
                continue;
            }
            if(s[i] == '1')
            {
                k++;
                vec.push_back(i+1);
            }
            if( s[i] == '2')
            {
                if(!vec.empty() && k>0)
                {
                    k--;
                    vec.pop_back();
                    ans.push_back(i+1);
                }
                
                
            }

        }

        
        for(long long i = 0;i<ans.size();i++)
        {
            vec.push_back(ans[i]);
        }

        sort(vec.begin(),vec.end());
        cout << vec.size() << "\n";
        for(long long i = 0;i<vec.size();i++)
        {
            cout << vec[i] << " ";
        }
        cout << "\n";
    }

}