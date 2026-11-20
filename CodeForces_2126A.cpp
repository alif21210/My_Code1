#include <bits/stdc++.h>
using namespace std;
int main()
{

     int t;
     cin >> t;

     while (t--)
     {
        int x;
        cin>>x;
        string s = to_string(x);

        int i,mini;
        mini = s[0] -'0';
        for(i=1; i<s.size(); i++)
        {
            int a = s[i] -'0';
            if(a<mini)
            {
                mini = a;
            }
        }

        cout<<mini<<endl;
     }

     return 0;
}