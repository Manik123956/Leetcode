class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int>result(n);
        int left = 0;
        int right = n - 1;
        int count = n - 1;
        while(left <= right){
            if(abs(nums[left]) > abs(nums[right])){
                result[count] = nums[left] * nums[left];
                count--;
                left++;
            }
            else{
                result[count] = nums[right] * nums[right];
                right--;
                count--;
            }
        }
        return result;
    }
};