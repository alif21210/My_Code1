#include <bits/stdc++.h>
using namespace std;
int main()
{

    int t, i, j;
    cin >> t;

    while (t--)
    {
        int n;
        cin>>n;
        int arr[n];
        vector<int>v;
        
        for(i=0; i<n; i++)
        {
            cin>>arr[i];
        }

        int l= 0, r = n-1;
        for(i=1; i<=n; i++)
        {
            if(i%2 != 0)
            {
                v.push_back(arr[l]);
                l++;
            }
            else{
                v.push_back(arr[r]);
                r--;
            }
        }

        for(i=0; i<n; i++)
        {
            cout<<v[i]<<" ";
        }

        cout<<endl;
    }

    return 0;
}