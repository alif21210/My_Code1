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
        int flag =0,k=-1;
        for(i=1; i<n-1; i++)
        {
            if(arr[i] == arr[i-1] && arr[i] == arr[i+1])
            {
                k=i;
                flag++;
                break;
            }
        }

        if(flag == 0)
        {
            cout<<k<<endl;
        }
        else{
            cout<<arr[k]<<endl;
        }

        
    }

    return 0;
}