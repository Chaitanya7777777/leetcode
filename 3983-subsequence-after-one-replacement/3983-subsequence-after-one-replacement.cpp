class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size(),m=t.size();
        if(n>m)return false;
        int a=0,b=0;
        for(auto& ch:t){
            if(s[b]==ch)b=max(a+1,b+1);
            else b=max(b,a+1);
            if(a<n&&ch==s[a])a++;
        }
        return b>=n;
    }
};