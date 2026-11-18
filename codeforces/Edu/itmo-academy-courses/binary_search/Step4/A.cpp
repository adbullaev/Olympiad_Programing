#include <bits/stdc++.h>
using namespace std;

long long ans_l = 0, ans_r = 0;

bool check(double x,double d,double n,vector<long long> & p)
{
    double min_pref = 0;
    long long min_pos = 0;

    for(long long r = d;r<=n;++r)
    {
        long long l = r-d;

        if(p[l]-l*x < min_pref)
        {
            min_pref = p[l]-l*x;
            min_pos = l;
        }

        if(p[r]-r*x - min_pref>= 0)
        {
            ans_l = min_pos+1;
            ans_r = r;
            return true;
        }
        
    }
    return false;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long n,d;
    cin >> n >> d;

    vector<long long> a;
    vector<long long> P = {0};
    for(long long i = 0;i<n;i++)
    {
        long long inp;
        cin >> inp;
        a.push_back(inp);
        P.push_back(P[i]+inp);
    }

    ans_l = 1;
    ans_r = d;

    double l = 0, r= 100;

    for(long long i = 0;i<=100;i++)
    {
        double m = l+(r-l)/2;
        if(check(m,d,n,P))
        {
            l = m;
        }
        else 
        {
            r = m;
        }
    }

    cout << ans_l <<" "<< ans_r << "\n";
    

    

}