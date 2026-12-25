class Solution {
public:
    int pivotInteger(int n) {
        int total_sum = n*(n+1)/2;

        for(int i=1; i<=n; i++){
            int first_sum = i*(i+1)/2;
            int last_sum = total_sum - first_sum + i;
            if(first_sum == last_sum) return i;
        }

        return -1;
    }
};