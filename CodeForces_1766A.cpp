#include <bits/stdc++.h>
using namespace std;
int main()
{

    int t, i;
    cin >> t;

    while (t--)
    {
        int n;
        cin>>n;

        if(n<10)
        {
            cout<<n<<endl;
        }
        else{
            
            string s = to_string(n);
            int r = s.size()-1;
            int m = s[0] - '0';

            cout<<(9*r)+m<<endl;
        }
        
    }

    return 0;
}