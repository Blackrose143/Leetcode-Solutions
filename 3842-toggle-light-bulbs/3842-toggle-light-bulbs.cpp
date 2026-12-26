class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        for(int x:bulbs)
            mp[x]++;
        vector<int> ans;
        for(auto b:mp)
            if(b.second%2==1)
                ans.push_back(b.first);
        sort(ans.begin(),ans.end());
        return ans;
    }
};