#include<bits/stdc++.h>
using namespace std;
int main()
{
    
        
    int t;
    cin>>t;

    while(t--)
    {
        int a,b,r;
        cin>>a>>b>>r;
        abs(r);
        abs(b);

        int m = a-r;
        cout<<m<<" "<<b<<endl;
    }

    
    return 0;
}