class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        vector<bool> present(order.size() + 1, false);

        for (int x : friends)
            present[x] = true;

        int j = 0;

        for (int x : order) {
            if (present[x])
                friends[j++] = x;
        }

        return friends;
    }
};