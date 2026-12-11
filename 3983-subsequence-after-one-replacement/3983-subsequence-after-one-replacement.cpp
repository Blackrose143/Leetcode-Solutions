class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.length(),m=t.length();
        if(n>m)
            return false;
        vector<int> prf(m),suf(m);
        int i=0;
        for(int j=0;j<m;j++){
            if(i<n && s[i]==t[j])
                i++;
            prf[j]=i;
        }
        if(prf[m-1]==n)
            return true;
        i=n-1;
        int cnt=0;
        for(int j=m-1;j>=0;j--){
            if(i>=0 && s[i]==t[j]){
                cnt++;
                i--;
            }
            suf[j]=cnt;
        }
        for(int i=0;i<m;i++){
            int l=(i==0)?0:prf[i-1];
            int r=(i==m-1)?0:suf[i+1];
            if(l+r+1>=n)
                return true;
        }
        return false;
    }
};