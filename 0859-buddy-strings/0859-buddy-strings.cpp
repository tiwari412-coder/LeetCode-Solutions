class Solution {
public:
    bool buddyStrings(string s, string goal) {
        if(s.size() != goal.size()) return false;
        
        if(s == goal){
            set<char> st;

            for(char ch : s){
                if(st.find(ch) != st.end()) return true;
                st.insert(ch);
            }
            return false;
        }

        string a = "" , b = "";

        for(int i=0; i<s.size(); i++){
            if(s[i] != goal[i]) {
                a += s[i];
                b += goal[i];
            }
        }

        if(a.size() != 2) return false;
        return a[0] == b[1] && a[1] == b[0];
        
    }
};