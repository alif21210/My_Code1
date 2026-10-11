#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;

    while(t--)
    {
        int n,i,flag=0;
        cin>>n;
        string s,m;
        cin>>s>>m;

        for(i=0; i<n; i++)
        {
            if(s[i]=='R')
            {
                if(s[i] != m[i])
                {
                    flag++;
                    break;
                }
            }
            else if(m[i]=='R')
            {
                if(s[i] != m[i])
                {
                    flag++;
                    break;
                }
            }
        }

        if(flag ==0)
        {
            cout<<"YES"<<endl;
        }

        else{
            cout<<"NO"<<endl;
        }
        
    }
    
    return 0;
}