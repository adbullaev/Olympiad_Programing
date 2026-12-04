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
        long long n;
        cin >> n;
        cout << "#";
        for(long long i = 0;i<n-2;i++)
        {
            cout << ".";
        }
        cout << "#\n";
        long long sdvig = 0;
        for(long long i = 0;i<(n/2)-1;i++)
        {
            cout << "#";
            for(long long j= 0;j<sdvig;j++)
            {
                cout << ".";
            }
            cout << "#";
            for(long long j =0;j<(n-4)-sdvig*2;j++)
            {
                cout << ".";
            }
            cout << "#";
            for(long long j =0;j<sdvig;j++)
            {
                cout << ".";
            }
            
            cout << "#\n";
            sdvig++;
        }
        cout << "#";
        for(long long i = 0;i<(n-2)/2;i++)
        {
            cout << ".";
        }
        cout << "#";
        for(long long i = 0;i<(n-2)/2;i++)
        {
            cout << ".";
        }
        cout << "#\n";

        for(long long i = 0;i<n/2;i++)
        {
            cout << "#";
            for(long long i = 0;i<n-2;i++)
            {
                cout << ".";
            }
            cout << "#\n";
        }
    }
    
}