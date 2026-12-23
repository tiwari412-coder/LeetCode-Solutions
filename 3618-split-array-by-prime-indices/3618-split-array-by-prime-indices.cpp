class Solution {
public:
    bool check(int val){
        if(val < 2) return false;

        for(int i=2; i<=sqrt(val); i++){
            if(val % i == 0) return false;
        }

        return true;
    }

    long long splitArray(vector<int>& nums) {
        long long sumA = 0;
        long long sumB = 0;

        for(int i=0; i<nums.size(); i++){
            bool valid = check(i);
            if(valid) sumA += nums[i];
            else sumB += nums[i];
        }

        return abs(sumA - sumB);
    }
};