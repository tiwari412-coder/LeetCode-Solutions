class Solution {
public:
    int firstMatchingIndex(string s) {
        string ch = s;
        int n = ch.size();

        for(int i=0; i<s.size(); i++){
            if(s[i] == ch[n-i-1]) return i;
        }

        return -1;
    }
};