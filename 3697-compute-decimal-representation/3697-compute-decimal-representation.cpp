class Solution {
public:
    vector<int> decimalRepresentation(int n) {
        vector<int> ans;
        long long multiplier = 1;
        while(n > 0){
            int rem = n % 10;
            if(rem != 0) ans.push_back(rem*multiplier);
            n /= 10;
            multiplier *= 10;
        }

        reverse(ans.begin() , ans.end());
        return ans;
    }
};