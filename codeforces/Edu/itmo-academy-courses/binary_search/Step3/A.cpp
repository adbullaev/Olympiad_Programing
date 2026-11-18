#include <bits/stdc++.h>
using namespace std;

bool check(vector<long long> & x , vector<long long>&v,double t,long long n)
{
    vector<pair<double,double>> lr;
    for(long long i = 0;i<n;i++)
    {
        lr.push_back({((double)x[i])-v[i]*t,((double)x[i])+v[i]*t});
    }
    double max_l = -1e9,min_r = 1e9;
    for(long long i = 0;i<n;i++)
    {
        max_l = max(max_l,lr[i].first);
        min_r = min(min_r,lr[i].second);
    }

    if(max_l>min_r) return false;
    else return true;
}

int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    long long n;
    cin >> n;

    vector<long long> x;
    vector<long long> v;


    for(long long i = 0;i<n;i++)
    {
        long long xi,vi;
        cin >> xi >> vi ;
        x.push_back(xi);
        v.push_back(vi);
    }

    double l  = -1e9, r = 1e9;

    for(long long i = 0;i<100;i++)
    {
        double m = l + (r-l)/2;
        if(check(x,v,m,n))
        {
            r = m;
        }
        else l = m;
    }
    
    cout << fixed << setprecision(6) << r << "\n";
}