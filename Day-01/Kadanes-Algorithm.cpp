class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum = 0,temp = 0,ans = INT_MIN;
        for(int i = 0;i<nums.size();i++){
            sum = sum+nums[i];
            temp = nums[i];
            if(temp > sum){
                sum = temp;
            }
            ans = max(ans,sum);
        }
        return ans;
    }
};