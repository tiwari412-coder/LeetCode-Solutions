class Solution {
public:
    int maxValidPairSum(vector<int>& nums, int k) {
        int maxi = 0, best = 0;

        for(int j=k; j<nums.size(); j++){
            best = max(best , nums[j-k]);
            maxi = max(maxi , best + nums[j]);
        }

        return maxi;
    }
};