class Solution {
public:
static bool comp(vector<int>&a,vector<int>&b){
    return a[1]<b[1];
}
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        sort(items.begin(),items.end(),comp);
        int mxf=0;
        for(auto& it:items)mxf=max(mxf,it[0]);
        vector<int>cnt(mxf+1,0);
        for(auto& it:items)cnt[it[0]]++;
        for(int i=1;i<=mxf;i++){
            if(cnt[i]==0)continue;
            for(int j=2*i;j<=mxf;j+=i){
                cnt[i]+=cnt[j];
            }
        }
        int ans=0;
        int mini=items[0][1];
        for(auto& it:items){
            int fac=it[0],pri=it[1];
            if(pri>2*mini)break;
            int take=min(cnt[fac]-1,budget/pri);
            ans+=2*take;
            budget-=take*pri;
        }
        ans+=budget/mini;
        return ans;
    }
};