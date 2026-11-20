#include <bits/stdc++.h>
using namespace std;
int main()
{

    int t, i,j;
    cin >> t;

    vector<int>v;

    while (t--)
    {
        int n,max=-1,ans=-1;
        cin>>n;
        
        int arr[n], brr[n];

        for(i=0; i<n; i++)
        {
            cin>>arr[i]>>brr[i];
        }

        for(i=0; i<n; i++)
        {
            if(arr[i] <= 10)
            {
                if(max < brr[i])
                {
                    max = brr[i];
                    ans =i;
                }
            }
        }

        cout<<ans+1<<endl;
        
    }

    return 0;
}