#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t,i;
    cin>>t;
    
    if(t%2 == 0)
    {
        cout<<t/2<<endl;
        for(i=0; i<t/2; i++)
        {
            cout<<2<<" ";
        }
    }
    else{
        cout<<t/2<<endl;
        for(i=0; i<t/2 -1; i++)
        {
            cout<<2<<" ";
        }
        cout<<3;
    }
    cout<<endl;
    return 0;
}