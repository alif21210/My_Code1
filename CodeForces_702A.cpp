#include <bits/stdc++.h>
using namespace std;
int main()
{
    
       int n,i,count=1;
       cin>>n;
       int arr[n];

       vector<int>v;
       

       for(i=0; i<n; i++)
       {
            cin>>arr[i];
       }
       
       
       for(i=0; i<n-1; i++)
       {
            if(arr[i]<arr[i+1])
            {
                 count++;
            }
            else{
                v.push_back(count);
                count=1;
            }
       }
       v.push_back(count);
       int maxi = *max_element(v.begin(), v.end());

       cout<<maxi<<endl;
        
    

    return 0;
}