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
        vector<long long> vec;
        for(long long i = 0;i<n;i++)
        {
            long long inp;
            cin >> inp;
            vec.push_back(inp);
        }

        for(long long i =0;i<n-1;i++)
        {
            long long mina = min(vec[i],vec[i+1]);
            vec[i] -= mina;
            vec[i+1] -= mina;
        }

        bool result = true;
        for(long long i = 0;i<n-1 && result;i++)
        {
            if(vec[i]>vec[i+1])
            {
                result = false;
            }
        }
        cout << (result?"YES":"NO") << "\n";
        

    }

}