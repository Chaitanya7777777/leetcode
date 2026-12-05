class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        string ans="";
        ans+=s[0];
        for(int i=1;i<n;i++){
            if(ans.empty()){
                ans+=s[i];
                continue;
            }
            char ch=ans.back();
            int diff=abs((ch-'a')-(s[i]-'a'));
            if(diff==1||diff==25)ans.pop_back();
            else ans+=s[i];
        }
        return ans;
    }
};