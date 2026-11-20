#include <bits/stdc++.h>
using namespace std;
int main()
{

     int t;
     cin >> t;

     while (t--)
     {
        int n; 
        cin>>n;
        char arr[n][4];
        int i,j;
        vector<int>v;

        for(i=0; i<n; i++)
        {
            for(j=0; j<4; j++)
            {
                cin>>arr[i][j];
                if(arr[i][j] == '#')
                {
                    v.push_back(j+1);
                }
            }
        }

        
        
        for(i=v.size()-1; i>=0; i--)
        {
            cout<<v[i]<<" ";
        }

          cout<<endl;
     }

     return 0;
}