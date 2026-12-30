class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string ,int> mp;

        for(string x : arr){
            mp[x]++;
        }

        int count = 0;
        for(string it : arr){
            if(mp[it] == 1){
                count ++;
                if(count == k) return it;
            }
        }
        

        return "";
    }
};