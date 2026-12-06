// class Solution {
// public:
//     int minOperations(vector<int>& nums, int k) {
//         sort(nums.begin(), nums.end());

//         int sum = 0;

//         for (int i = 0; i < nums.size(); i++) {
//             sum = sum + nums[i];
//         }

//         if(sum < k)
//         {
//             return sum;
//         }

//         else if(sum%k == 0)
//         {
//             return 0;
//         }

//         else{
//             double s = sum%k;
//             int r = round(s);
//             return r;
//         }
//     }
// };