#include <bits/stdc++.h>
using namespace std;
int main()
{

     int t;
     cin >> t;

     while (t--)
     {
          int n, i, sum = 0, count = 1;
          cin >> n;
          int arr[n];
          
          for (i = 0; i < n; i++)
          {
               cin >> arr[i];

               if (i != 0)
               {
                    if (arr[0] == arr[i])
                    {
                         count++;
                    }
               }
          }

          if (count == n)
          {
               cout << "NO" << endl;
          }

          else
          {
               sort(arr,arr+n);
               
               if(arr[0]==arr[1])
               {
                    int temp = arr[1];
                    arr[1] = arr[n-1];
                    arr[n-1] = temp;
               }
               int sum =0;
               sum = sum+arr[0];
               for(i=1; i<n; i++)
               {
                    if(sum == arr[i])
                    {
                       int temp = arr[i];
                         arr[i] = arr[0];
                         arr[0] = temp; 
                         sum = sum + arr[0]; 
                    }
                    else{
                         sum = sum + arr[i];
                    }

                    
               }

               cout<<"YES"<<endl;
               for(i=0; i<n; i++)
               {
                    cout<<arr[i]<<" ";
               }
               cout<<endl;
              
          }
     }

     return 0;
}