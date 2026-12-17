class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix_array(n,1);
        vector<int> suffix_array(n,1);

        // both arrays represents the length not storing the actual array values only the maximum length of non-decreasing values

        for(int i=1; i<nums.size(); i++){
            if(nums[i-1] <= nums[i]) prefix_array[i] = prefix_array[i-1] + 1;
        }

        for(int i=nums.size()-2; i>=0; i--){
            if(nums[i+1] >= nums[i]) suffix_array[i] = suffix_array[i+1] + 1;
        }

        int maxi = *max_element(prefix_array.begin() , prefix_array.end());

        for(int i=0; i<nums.size(); i++){
            int left = 0, right = 0;

            if(i > 0) left = prefix_array[i-1];
            if(i < n-1) right = suffix_array[i+1];

            if(i > 0 && i < n-1 && nums[i-1] <= nums[i+1]) maxi = max(maxi , left + right +1);
            else maxi = max(maxi , max(left+1 , right+1));
        }

        return maxi;
    }
};