class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int , int>mp;

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]] = i;
        }

        for(int i = 0; i < op.size(); i++){
            int target = op[i][0];
            int replace = op[i][1];

            auto it = mp.find(target);

            if(it != mp.end()){
                int idx = it -> second;
                nums[idx] = replace;
                mp.erase(it);
                mp[replace] = idx;
            }
        }
        return nums;
    }
};