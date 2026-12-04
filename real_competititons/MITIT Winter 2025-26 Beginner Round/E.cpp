#include <bits/stdc++.h>
using namespace std;




int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long T;
    cin >> T;

    while (T--)
    {
        long long N;
        cin >> N;
        long long pos = 1;
        vector<long long> vec;
        while(pos <= N-3)
        {
            cout << "? " << pos << " " << pos+1 << endl;
            long long x;
            cin >> x;
            cout << "? " << pos+1 << " " << pos+2 << endl;
            long long y;
            cin >> y;

            long long xy = gcd(x,y);
            vec.push_back(x/xy);
            vec.push_back(xy);
            vec.push_back(y/xy);
            pos+=3;
        }
        if(N-pos == 0)
        {
            cout << "? " << pos-2 << " " << pos-1 << endl;
            long long x;
            cin >> x;
            cout << "? " << pos-1 << " " << pos << endl;
            long long y;
            cin >> y;
            long long xy = gcd(x,y);
            vec.push_back(y/xy);
        }
        else if(N-pos == 1)
        {
            cout << "? " << pos-1 << " " << pos << endl;
            long long x;
            cin >> x;
            cout << "? " << pos << " " << pos+1 << endl;
            long long y;
            cin >> y;
            long long xy = gcd(x,y);
            vec.push_back(xy);
            vec.push_back(y/xy);
        }
        else if(N-pos == 2)
        {
            cout << "? " << pos << " " << pos+1 << endl;
            long long x;
            cin >> x;
            cout << "? " << pos+1 << " " << pos+2 << endl;
            long long y;
            cin >> y;

            long long xy = gcd(x,y);
            vec.push_back(x/xy);
            vec.push_back(xy);
            vec.push_back(y/xy);
        }

        cout << "! ";
        for(long long i = 0;i<vec.size();i++)
        {
            cout << vec[i] <<" ";
        }
        cout << endl;

    }
    
}