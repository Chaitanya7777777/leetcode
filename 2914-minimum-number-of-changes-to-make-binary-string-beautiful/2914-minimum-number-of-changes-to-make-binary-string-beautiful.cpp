class Solution {
public:
    int minChanges(string s) {
        int cnt=0;
        int n=s.size();
        int cur=1;
        for(int i=1;i<n;i++){
            if(s[i]==s[i-1])cur++;
            else{
                if(cur&1){
                    i++;
                    cnt++;
                    cur=1;
                }
                else cur=1;
            }
        }
        return cnt;
    }
};