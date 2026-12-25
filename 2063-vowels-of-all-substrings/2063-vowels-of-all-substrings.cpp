class Solution {
public:
    long long countVowels(string word) {
        long long total = 0;
        set<char> st = {'a', 'e','i', 'o', 'u'};
        int n = word.size();
        
        for(int i=0; i<word.size(); i++){
            if(st.find(word[i]) != st.end()){
                total += 1LL*(i+1)*(n-i);
            }
        }

        return total;
    }
};