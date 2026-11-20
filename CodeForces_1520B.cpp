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
        
        string s = to_string(n);
        int r = s.size();

        int a = r*9;
        int p = s[0] - '0';
        int m = 9 - p;
        a = a - m;

        string w= "";

        for(i=0; i<r; i++)
        {
            w = w + s[0];
        }

        int y = stoi(w);

        if(n < y)
        {
            a--;
        }

        cout<<a<<endl;


    }

    return 0;
}