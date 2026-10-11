#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;

    while(t--)
    {
        int n,k,i;
        cin>>n>>k;
        int arr[n],crr[n];

        for(i=0; i<n; i++)
        {
            cin>>arr[i];
        }
        for(i=0; i<n; i++)
        {
            cin>>crr[i];
        }

        sort(arr,arr+n);
        sort(crr,crr+n);

        int s=0,temp;
        for(i=0; i<k; i++)
        {
            if(arr[s]<crr[n-1-s])
            {
                temp = arr[s];
                arr[s] = crr[n-1-s];
                crr[n-1-s] = temp;
            }
            s++;
        }

        int sum =0;
        for(i=0; i<n; i++)
        {
            sum = sum+arr[i];
        }

        cout<<sum<<endl;

    }
}