class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for (auto n : nums)
            s.insert(n);
        int maxL = 1;
        for (auto n : s){
            if (s.find(n - 1) == s.end()){
                int len = 1;
                int curr = n;
                //maxL = 1;
                while(s.find(curr + 1) != s.end()){
                    curr += 1;
                    len += 1;
                    maxL = max(len, maxL);
                }
            }
        }
        if (nums.size() == 0)
            maxL = 0;
        return maxL;
    }
};
