class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for (auto n : nums)
            s.insert(n);
        int maxL = 0;
        for (auto n : s){
            if (s.find(n - 1) == s.end()){
                int len = 1;
                int curr = n;
                
                while(s.find(curr + 1) != s.end()){
                    curr += 1;
                    len += 1;
                }
                maxL = max(len, maxL);
            }
        }
        
        return maxL;
    }
};
