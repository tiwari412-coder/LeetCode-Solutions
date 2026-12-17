class Solution {
public:
    int dominantIndices(vector<int>& nums) {
       int sum = 0;
       for(int x : nums) sum += x;

       int n = nums.size();
       int count = 0;

       for(int i=0; i<nums.size()-1; i++){
        int value = nums[i];
        sum -= nums[i];
        n--;
        int avg = sum/n;

        if(value > avg) count++;
       }

       return count; 
    }
};