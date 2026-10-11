#include <bits/stdc++.h>
using namespace std;
int main()
{

    int t;
    cin >> t;

    while (t--)
    {
        int n, i, count = 0;
        cin >> n;

        string s;
        cin >> s;

        stack<int>st;
        vector<bool>v(n+1, false);

        for(i=1; i<=n; i++)
        {
            if(s[i-1]=='1')
            {
                st.push(i);
            }
            else if(s[i-1]=='2')
            {
                if(!st.empty())
                {
                    v[st.top()] = true;
                    st.pop();
                }
                else{
                    v[i] = true;
                }
            }
            else{
                v[i] = true;
            }
        }

        for(i=1; i<=n; i++)
        {
            if(!v[i])
            {
                count++;
            }
        }
            
        cout<<count<<endl;

        for(i=1; i<=n; i++)
        {
            if(!v[i])
            {
                cout<<i<<" ";
            }
        }

        cout<<endl;

            
    }

    return 0;
}