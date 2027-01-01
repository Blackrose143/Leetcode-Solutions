class Solution {
public:
    int firstBadVersion(int n) {
        int idx = -1, l = 1, r = n;
        while(l <= r) {
            int mid = l + (r-l)/2 ;
            if(isBadVersion(mid)) {
                idx = mid;
                r = mid - 1;
            }else{
                l = mid + 1;
            }
        }
        return idx;
    }
};