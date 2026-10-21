#include <bits/stdc++.h>
using namespace std;
int main()
{
    
     int t;
     cin>>t;

     while(t--)
     {
          int n,x,count=1,r=2;
          cin>>n>>x;

          if(n == 1 || n == 2)
          {
               cout<<count<<endl;
          }

          else{

               while(r<n)
               {
                    r = r+x;
                    count++;
               }

               cout<<count<<endl;
          }
     }  

    return 0;
}