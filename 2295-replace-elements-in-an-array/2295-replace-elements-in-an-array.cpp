class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size(), m = operations.size();
        unordered_map<int, int> mp;
        for(int i=0;i<n;i++) 
            mp[nums[i]] = i;
        for(auto vc:operations) {
            int x = vc[0], y = vc[1];
            if(mp.find(x) != mp.end()) {
                nums[mp[x]] = y;
                mp[y] = mp[x];
                mp.erase(x);
            }
        }
        return nums;
    }
};