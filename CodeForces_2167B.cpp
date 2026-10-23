#include <bits/stdc++.h>
using namespace std;
int main()
{
    
     int t;
     cin>>t;

     while(t--)
     {
         int n,i,j,count=0;
         cin>>n;

         string q,s;
         cin>>q>>s;

         for(i=0; i<n; i++)
         {
           for(j=0; j<n; j++)
           {
               if(s[i]==q[j])
               {
                    q[j] = '&';
                    count++;
                    break;
               }
           }
         }

         if(count==n)
         {
               cout<<"YES"<<endl;
         }
         else{
          cout<<"NO"<<endl;
         }
     }  

    return 0;
}