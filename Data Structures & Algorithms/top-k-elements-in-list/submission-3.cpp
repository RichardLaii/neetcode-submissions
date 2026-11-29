class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); i++)
            mp[nums[i]]++;

        vector<pair<int, int>> cnt;
        for (auto p : mp)
            cnt.push_back(p);
        sort(cnt.begin(), cnt.end(), [](const pair<int, int> &a, const pair<int, int> &b)
        {return a.second > b.second;});
        vector<int> ans;
        for (int i = 0; i < k; i++)
            ans.push_back(cnt[i].first);
        return ans;
    }
    
};
