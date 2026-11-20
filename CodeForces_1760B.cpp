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
        string s;
        cin>>s;

        int i,max=-1;

        for(i=0; i<s.size(); i++)
        {
            int x = s[i] - 'a' + 1;

            if(x>max)
            {
                max = x;
            }
        }

        cout<<max<<endl;
     }

     return 0;
}