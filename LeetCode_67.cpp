// class Solution {
// public:
//     string addBinary(string a, string b) {
//         int i = a.size() - 1;
//         int j = b.size() - 1;
//         int carray = 0;

//         string s = {};

//         while(i >= 0 || j>= 0 || carray != 0)
//         {
//             int bit_a = 0,bit_b = 0;
//             if(i >= 0)
//             {
//                  bit_a = a[i] - '0';
//                  i--;
//             }
            
            
//             if(j >= 0)
//             {
//                  bit_b = b[j] - '0';
//                  j--;
//             }
            

//             int sum = bit_a + bit_b + carray;
//             string digit = to_string(sum%2);
//             s = s+digit;
//             carray = sum/2;
            

//         }
//         reverse(s.begin(), s.end());
//         return s;
//     }
// };