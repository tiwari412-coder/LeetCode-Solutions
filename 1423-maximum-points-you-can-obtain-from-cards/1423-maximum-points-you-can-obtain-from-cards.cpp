class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
        int sum = 0, n = nums.size();
        for(int i=0; i<k; i++) sum += nums[i];
        int maxi = sum;
        
        for(int i=0; i<k; i++){
            sum -= nums[k - i - 1];
            sum += nums[n - i - 1];
            maxi = max(maxi , sum);
        }

        return maxi;
    }
};