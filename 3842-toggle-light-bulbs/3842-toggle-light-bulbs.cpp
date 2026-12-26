class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>b(100,0);
        for(int x:bulbs)b[x-1]=b[x-1]^1;
        vector<int>ans;
        for(int i=0;i<100;i++){
            if(b[i])ans.push_back(i+1);
        }
        return ans;
    }
};