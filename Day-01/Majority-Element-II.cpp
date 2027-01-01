class Solution
{
public:
    vector<int> majorityElementTwo(vector<int> &nums)
    {
        int t = nums.size() / 3;
        unordered_map<int, int> mp;
        for (int i : nums)
        {
            mp[i]++;
        }
        vector<int> ans;
        for (auto it : mp)
        {
            if (it.second > t)
            {
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};