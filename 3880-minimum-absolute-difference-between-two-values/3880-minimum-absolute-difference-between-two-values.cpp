class Solution {
public:
    int minAbsoluteDifference(vector<int>& nums) {
        int mini = INT_MAX;

        for(int i=0; i<nums.size()-1; i++){
            for(int j=i+1; j<nums.size(); j++){
                if(nums[i] == 1 && nums[j] == 2){
                    mini  = min(mini , abs(i-j));
                }
                else if(nums[i] == 2 && nums[j] == 1) mini = min(mini , abs(i-j));
            } 
        }

        if(mini == INT_MAX) return -1;
        return mini;
    }
};