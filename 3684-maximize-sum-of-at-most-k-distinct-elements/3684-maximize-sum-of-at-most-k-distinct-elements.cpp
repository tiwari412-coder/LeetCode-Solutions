class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end() , greater<int>());
        nums.erase(unique(nums.begin() , nums.end()), nums.end());
        nums.resize(min(k , (int)nums.size()));
        return nums;
    }
};