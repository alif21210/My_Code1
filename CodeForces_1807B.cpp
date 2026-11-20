#include <bits/stdc++.h>
using namespace std;
int main()
{

    int t, i, j;
    cin >> t;

    while (t--)
    {
        int n,count = 0,bount = 0;
        cin>>n;
        
        int arr[n];

        for(i=0; i<n; i++)
        {
            cin>>arr[i];

            if(arr[i]%2 == 0)
            {
                count = count + arr[i];
            }
            else{
                bount = bount + arr[i];
            }
        }

        if(count>bount)
        {
            cout<<"YES"<<endl;
        }

        else{
            cout<<"NO"<<endl;
        }
        
    }

    return 0;
}