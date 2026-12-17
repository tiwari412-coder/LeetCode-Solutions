class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
       int count = 0;

       for(int i=0; i<nums.size(); i++){
        int value = nums[i];

        while(value > 0){
            int rem = value % 10;
            if(rem == digit) count++;
            value /= 10; 
        }
       }

       return count; 
    }
};