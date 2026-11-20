#include <bits/stdc++.h>
using namespace std;
int main()
{

    int t, i, j;
    cin >> t;

    while (t--)
    {
        int n,count=0;
        cin>>n;
        
        int arr[n];

        for(i=0; i<n; i++)
        {
            cin>>arr[i];
        }

        for(i=0; i<n-1; i++)
        {
            if(arr[i]%2 != 0 && arr[i+1]%2 != 0)
            {
                arr[i+1] = arr[i]*arr[i+1];
                count++;
            }

            else if(arr[i]%2 == 0 && arr[i+1]%2 == 0)
            {
                arr[i+1] = arr[i]*arr[i+1];
                count++;
            }
        }

        cout<<count<<endl;
    }

    return 0;
}