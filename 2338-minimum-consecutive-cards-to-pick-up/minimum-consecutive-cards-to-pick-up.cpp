class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {
        int ans = INT_MAX;
        map<int, int> mp;
        int i = 0;
        int j = 0;

        while (j < cards.size()) {
            mp[cards[j]]++;
            while (mp[cards[j]] == 2) {
                   ans = min(ans, j - i + 1);
                    mp[cards[i]]--;
                    i++;
               
            }

            j++;
        }

        if (ans == INT_MAX) {
            return -1;
        }
        return ans;
    }
};