#include <bits/stdc++.h>
using namespace std;
int main()
{

    int t, i;
    cin >> t;

    while (t--)
    {
        int n, a, b,r,k,m,w;
        cin >> n >> a >> b;
        k=n;
        r = n*a;
        w = n/2;
        k = k-(w*2);

        m = (b*w) +(k*a);

        int ans = min(m,r);

        cout<<ans<<endl;

        
    }

    return 0;
}