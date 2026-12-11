class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        if(nums.empty())return {};
        vector<int>ans;
        unordered_map<int,int>freq;
        for(int x:nums)freq[x]++;
        for(auto it:freq)if(it.second==2)ans.push_back(it.first);
        return ans;
    }
};