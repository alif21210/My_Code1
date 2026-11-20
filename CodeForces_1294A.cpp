#include <bits/stdc++.h>
using namespace std;
int main()
{

     int t;
     cin >> t;

     while (t--)
     {
         int a,b,c,n;
         cin>>a>>b>>c>>n;

         long long s = a+b+c+n;

         if(s%3 == 0)
         {
           long long r = s/3;
           if(r<a || r<b || r<c)
           {
               cout<<"NO"<<endl;
           }
           else{
               cout<<"YES"<<endl;
           }
         }

         else{
          cout<<"NO"<<endl;
         }
          
     }

     return 0;
}