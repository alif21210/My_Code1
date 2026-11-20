#include <bits/stdc++.h>
using namespace std;
int main()
{

    int t, i;
    cin >> t;

    while (t--)
    {
        string s;
        cin>>s;
        vector<char>v;

        for(i=0; i<s.size(); i++)
        {
            if(s[i]== 'p')
            {
                v.push_back('q');
            }
            else if(s[i]== 'q')
            {
                v.push_back('p');
            }
            else{
                v.push_back(s[i]);
            }
        }

        for(i=v.size()-1; i>=0; i--){
            cout<<v[i];
        }

        cout<<endl;
        
    }

    return 0;
}