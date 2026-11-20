#include <bits/stdc++.h>
using namespace std;
int main()
{

    int t, i;
    cin >> t;

    while (t--)
    {
        int n,x=0,y=0,flag=0;
        cin>>n;
        string s;
        cin>>s;

        for(i=0; i<n; i++)
        {
            
            if(s[i]=='U')
            {
                y++;
            }
            else if(s[i]=='D')
            {
                y--;
            }
            else if(s[i]=='L')
            {
                x--;
            }
            else if(s[i]=='R')
            {
                x++;
            }

            if(x==1 && y==1){
                flag++;
                break;
            }
            
        }

        if(flag !=0)
        {
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        
    }

    return 0;
}