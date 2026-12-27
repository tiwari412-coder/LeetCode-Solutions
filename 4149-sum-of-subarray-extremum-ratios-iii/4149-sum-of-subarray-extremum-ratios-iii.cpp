class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long sum = 0;
        int count = 1;

        for(int i=1; i<nums.size(); i++){
            if(nums[i] == nums[i-1]) count++;
            else count = 1;
            sum += count;
        }

        return sum + 1;
    }
};