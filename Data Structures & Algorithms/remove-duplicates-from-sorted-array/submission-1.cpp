class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int count =1;
        int n= nums.size()-1;
            for(int i=1;i<=n;i++){
                 if(nums[i]!=nums[i-1]){
                    nums[count]=nums[i];
                    count++;
                 }
            }

            return count;


    }
};