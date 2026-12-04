#include <bits/stdc++.h>
using namespace std;

struct C
{
    bool r = true;
    bool g = true;
    bool b = true; 
};


int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long T;
    cin >> T;

    while (T--)
    {
        long long n;
        cin >> n;
        vector<long long> vec;
        map<long long,long long> m;
        vec.push_back(0);
        for(long long i =1;i<=n;i++)
        {
            long long inp;
            cin >> inp;
            vec.push_back(inp);
            m[inp] = i;
        }

        vector<C> allow(n+1);
        allow[0].b = false;
        allow[0].g = false;
        allow[0].r = false;
        
        vector<long long> color(n+1,0);

        for(long long i = 1;i<=n;i++)
        {
            if(allow[i].b)
            {
                allow[i].r = false;
                allow[i].g = false;
                color[i] = 1;
                allow[vec[i]].b = false;
                allow[m[i]].b = false;
            }
            else if(allow[i].g)
            {
                allow[i].b = false;
                allow[i].r = false;
                color[i] = 2;
                allow[vec[i]].g = false;
                allow[m[i]].g = false;
            }
            else
            {
                allow[i].b = false;
                allow[i].g = false;
                color[i] = 3;
                allow[vec[i]].r = false;
                allow[m[i]].r = false;
            }
        }

        for(long long i = 1;i<=n;i++)
        {
            if(color[i] == 1)
            {
                cout << "B";
            }
            else if(color[i] == 2) cout << "G";
            else cout << "R";
        }
        cout << "\n";
        

    }
    
}