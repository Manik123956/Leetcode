class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int maxCandi = *max_element(candies.begin() , candies.end());
        vector<bool>result;

        for(int i = 0; i < candies.size(); i++){
            int totalcandi = candies[i] + extraCandies;
            if(totalcandi >= maxCandi){
                result.push_back(true);
            }
            else{
                result.push_back(false);
            }
        }
        return result;
    }
};