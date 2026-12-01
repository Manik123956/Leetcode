class Solution {
public:
    int threeSumClosest(vector<int>& nums, int t) {
        int n = nums.size();
        int closestSum = nums[1]+nums[2]+nums[3];
        sort(nums.begin(),nums.end());
        for(int i=0 ; i<n ; i++){
            int j = i+1;
            int k = n-1;
            while(j < k){
                int sum = nums[i]+nums[j]+nums[k];
                if(abs(t - sum) < abs(t - closestSum)){
                    closestSum = sum;
                }
                if(sum < t){
                    j++;
                }
                else{
                    k--;
                }
            }
        }
        return closestSum;
    }
};