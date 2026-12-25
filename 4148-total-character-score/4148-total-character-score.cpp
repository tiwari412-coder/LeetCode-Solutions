class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        map<char ,int> mp;
        for(char ch : word) mp[ch]++;

        int total = 0;
        for(int i=0; i<chars.size(); i++){
            if(word.find(chars[i]) != string :: npos){
                int val = mp[chars[i]]; 
                total += min(val , limits[i]);
            }
        }

        return total;
    }
};