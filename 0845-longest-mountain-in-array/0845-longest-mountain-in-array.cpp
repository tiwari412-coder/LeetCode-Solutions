class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int count = 0;
        int maxi = 0;

        for(int i=1; i<arr.size()-1; i++){
            if(arr[i] > arr[i-1] && arr[i] > arr[i+1]){
                int j = i; 
                count = 1;

                while(j > 0 && arr[j] > arr[j-1]){
                    count++;
                    j--;
                }

                j = i;

                while(j < arr.size()-1 && arr[j] > arr[j+1]){
                    count++;
                    j++;
                }
            }

            maxi = max(maxi , count);
        }

        return maxi;
    }
};