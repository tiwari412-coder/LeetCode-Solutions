class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        long long sum  = 0;
        for(int x : shifts) sum += x;
        
        for(int i=0; i<s.size(); i++){
            int val = sum % 26;
            
            s[i] = 'a' + (s[i] - 'a' + val) % 26;
            sum -= shifts[i];
        }

        return s;
    }
};