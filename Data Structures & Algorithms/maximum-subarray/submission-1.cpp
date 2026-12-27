class Solution {
   public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();

        int max_sum = INT_MIN;
       int curr_sum=0;

        for (int j = 0; j < n; j++) {
             curr_sum = max(nums[j], nums[j] + curr_sum);

            max_sum = max(max_sum, curr_sum);
        }

        return max_sum;
    }
};
