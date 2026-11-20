#include <bits/stdc++.h>
using namespace std;
int main()
{

     int t;
     cin >> t;

     while (t--)
     {
         int n,i;
         cin>>n;
         int arr[n];
         for(i=0; i<n; i++)
         {
            cin>>arr[i];
         }
         sort(arr,arr+n);
         
         int r= arr[1]-arr[0];
         int min = r;

         for(i=1; i<n-1; i++)
         {
            r = arr[i+1]-arr[i];
            if(r<min)
            {
               min = r;
            }
         }

         cout<<min<<endl;    
          
     }

     return 0;
}