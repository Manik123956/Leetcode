class Solution {
public:
    int maxArea(vector<int>& height) {
        int low = 0;
        int high = height.size() - 1;
        int ht = 0;
        int maxWater = 0;

        while(low < high){
            int weight = high - low;

            if(height[low] < height[high]) ht = height[low];
            else ht = height[high];

            int currentWater = weight * ht;
            if(currentWater > maxWater ){
                maxWater = currentWater;
            }
            height[low] < height[high] ? low++ : high --;
        }
        return maxWater;
    }
};