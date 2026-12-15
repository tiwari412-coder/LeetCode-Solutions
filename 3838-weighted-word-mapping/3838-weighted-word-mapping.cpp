class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        vector<char> ans;
        for(char ch = 'z'; ch>= 'a'; ch--) ans.push_back(ch);

        string result = "";
        for(int i=0; i<words.size(); i++){
            string s = words[i];
            int sum = 0;
            for(int i=0; i<s.size(); i++){
                int index = s[i] - 'a';
                sum += weights[index];
            }
            int new_index = sum % 26;
            result.push_back(ans[new_index]);
        }

        return result;
    }
};