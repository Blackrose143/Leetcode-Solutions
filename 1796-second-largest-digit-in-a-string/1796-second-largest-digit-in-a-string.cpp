class Solution {
public:
    int secondHighest(string s) {
        vector<int> ans(26,0);
        for(char c:s) {
            if(c >= '0' && c <= '9') {
                ans[c-'0']++;
            }
        }
        int cnt = 0;
        for(int i=25;i>=0;i--) {
            if(ans[i]>0)
                cnt++;
            if(cnt==2)
                return i;
        }
        return -1;
    }
};