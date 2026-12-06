// class Solution {
// public:
//     int reverseDegree(string s) {
        
//         int sum = 0;

//         for(int i=0; i<s.size(); i++)
//         {
//             int num = s[i] - 'a' + 1;
//             num = 27 - num;
//             num = num*(i+1);
//             sum = sum + num;
//         }
//         return sum;
//     }
// };