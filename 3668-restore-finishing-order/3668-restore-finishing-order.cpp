class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        for(int i=0; i<order.size(); i++){
            int n = order[i];
            if(find(friends.begin() , friends.end(), n) == friends.end()) {
                order.erase(order.begin() + i);
                i --;
            }
        }

        return order;
    }
};