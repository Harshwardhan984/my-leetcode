class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        for(int i = 0; i < nums.size(); i++) mp[nums[i]] = i;
        for(auto v : operations){
            int i = mp[v[0]];
            mp.erase(v[0]);
            mp[v[1]] = i;
        }
        for(auto p : mp) nums[p.second] = p.first;
        return nums;
    }
};