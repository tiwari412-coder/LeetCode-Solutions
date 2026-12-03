class Solution {
public:
    vector<long long> mergeAdjacent(vector<int>& nums) {
        vector<long long> ans;

        for(int i=0; i<nums.size(); i++){
            long long value = nums[i];

            while(!ans.empty() && ans.back() == value){
                value *= 2;
                ans.pop_back();
            }
            ans.push_back(value);
        }

        return ans;
    }
};