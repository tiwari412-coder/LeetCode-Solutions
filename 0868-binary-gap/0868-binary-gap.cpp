class Solution {
public:
    int binaryGap(int n) {
        string s = "";

        while(n > 0){
            int rem = n % 2;
            s += to_string(rem);
            n /= 2;
        }

        reverse(s.begin() , s.end());
        int maxi = 0;

        for(int i=0; i<s.size(); i++){
            if(s[i] == '1'){
                for(int j=i+1; j<s.size(); j++){
                    if(s[j] == '1'){
                        maxi = max(maxi , j-i);
                        i = j-1;
                        break;
                    }
                }
            }
        }

        return maxi;
    }
};