#include <bits/stdc++.h>
using namespace std;
int main()
{
    
     int n,m,i,j,flag=0;
     cin>>n>>m;

     char arr[n][m];

     for(i=0; i<n; i++)
     {
          for(j=0; j<m; j++)
          {
               cin>>arr[i][j];
               if(arr[i][j] == 'C' || arr[i][j] == 'M' || arr[i][j] == 'Y')
               {
                    flag++;
               }
          }
     }

     if(flag==0)
     {
          cout<<"#Black&White"<<endl;
     }

     else{
          cout<<"#Color"<<endl;
     }

        
    

    return 0;
}