class Solution {
public:
    vector<int> rotateElements(vector<int>& nums, int k) {
        vector<int> ans;
        for(int x : nums) if(x >= 0) ans.push_back(x);

        if(ans.empty()) return nums;
        k = k % ans.size();
        // left rotation by n positions
        rotate(ans.begin() , ans.begin() + k , ans.end());

        int index = 0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i] >= 0){
                nums[i] = ans[index];
                index++;
            }
        }

        return nums;
    }
};