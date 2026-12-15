class Solution {
public:
    int residuePrefixes(string s) {
        unordered_map<char,int> mp;
        int ans = 0;

        for(int i=0; i<s.size(); i++){
            mp[s[i]]++;
            int distinct = mp.size();
            int len = i + 1;

            if(distinct == len % 3) ans++;
        }

        return ans;
    }
};