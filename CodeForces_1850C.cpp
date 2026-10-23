#include <bits/stdc++.h>
using namespace std;
int main()
{

     int t;
     cin >> t;

     while (t--)
     {
          char arr[8][8];
          int i, j;
          vector<char> word;

          for (i = 0; i < 8; i++)
          {
               for (j = 0; j < 8; j++)
               {
                    cin >> arr[i][j];

                    if (arr[i][j] != '.')
                    {
                         word.push_back(arr[i][j]);
                    }
               }
          }

          for (char we : word)
          {
               cout << we;
          }
          cout << endl;
     }

     return 0;
}