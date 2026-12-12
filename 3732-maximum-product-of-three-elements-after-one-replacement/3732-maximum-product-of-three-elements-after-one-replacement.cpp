class Solution {
public:

    using ll=long long;
    long long maxProduct(vector<int>& nums) {
        ll n=nums.size();
        for(int i=0;i<n;i++)
            nums[i]=abs(nums[i]);
        sort(nums.begin(),nums.end());
        return 1ll * nums[n-1]*nums[n-2]*1e5;
    }
};