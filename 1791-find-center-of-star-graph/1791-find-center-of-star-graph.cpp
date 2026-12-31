class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;
        for(auto i:edges){
            int a=i[0],b=i[1];
            mp[a]++;
            mp[b]++;
        }
        int e=edges.size();
        for(auto i:mp)
            if(i.second==e)
                return i.first;
        return -1;
    }
};