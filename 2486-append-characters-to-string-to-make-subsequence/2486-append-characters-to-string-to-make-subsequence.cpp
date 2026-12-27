class Solution {
public:
    int appendCharacters(string s, string t) {
        int index = 0;

        for(int i=0; i<s.size(); i++){
            if(t[index] == s[i]) index++;
            if(index == t.size()) break;
        }

        return t.size() - index;
    }
};