#include<bits/stdc++.h>
using namespace std;
int main()
{
    
        int i,n;
        cin>>n;
        int arr[n];
        
        for(i=0; i<n; i++)
        {
            cin>>arr[i];
        }

        

        int mini = abs(arr[0]);

        for(i=1; i<n; i++)
        {
            int k = abs(arr[i]);
            
            if(mini > k)
            {
                mini = k;
            }
        }

        cout<<mini<<endl;

    
    return 0;
}