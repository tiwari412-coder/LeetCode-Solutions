class Solution {
public:
    int getLucky(string s, int k) {
        string num = "";

        for(char ch : s){
            num += to_string(ch - 'a' + 1);
        }

        int val = 0;
        while( k > 0){
            val = 0;
            for(char x : num) val += x - '0';

            num = to_string(val);
            k--;
        }

        return val;
    }
};