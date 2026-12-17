class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) {
        vector<int> ans;

        for(int i=0; i<matrix.size(); i++){
            int degree = 0;
            for(int j=0; j<matrix[i].size(); j++){
                if(matrix[j][i] == 1) degree++;
            }
            ans.push_back(degree);
        }

        return ans;
    }
};