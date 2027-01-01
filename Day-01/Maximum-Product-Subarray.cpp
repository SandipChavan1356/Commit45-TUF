class Solution
{
public:
    int maxProduct(vector<int> &nums)
    {
        int maxi = INT_MIN, mini = INT_MAX;
        int ans = INT_MIN;
        int pmx = 1;
        int pmn = 1;
        for (int i = 0; i < nums.size(); i++)
        {

            maxi = max({nums[i], pmx * nums[i], pmn * nums[i]});
            mini = min({nums[i], pmx * nums[i], pmn * nums[i]});
            pmx = maxi;
            pmn = mini;
            ans = max(ans, maxi);
        }
        return ans;
    }
};