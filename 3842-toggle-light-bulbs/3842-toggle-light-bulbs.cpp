class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        vector<int> ans;
        int count = 1;
        for (int i = 0; i < bulbs.size() - 1; i++) {
            if (bulbs[i] == bulbs[i + 1]) {
                count++;
            } else {
                if (count % 2 != 0) {
                    ans.push_back(bulbs[i]);
                }
                count = 1;
            }
        }
        if (count % 2 != 0) {
            ans.push_back(bulbs.back());
        }
        return ans;
    }
};