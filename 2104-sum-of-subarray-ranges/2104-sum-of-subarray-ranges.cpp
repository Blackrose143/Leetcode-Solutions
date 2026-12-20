class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long n = nums.size(), ans = 0;
        for(int i=0;i<n;i++) {
            int mx = nums[i], mi = nums[i];
            for(int j=i+1;j<n;j++) {
                mx = max(mx, nums[j]);
                mi = min(mi, nums[j]);
                ans += (mx-mi);
            }
        }
        return ans;
    }
};