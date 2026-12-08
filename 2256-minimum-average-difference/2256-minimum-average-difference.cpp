class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long int sum=0,cur=0;
        for(auto& it:nums)sum+=it;
        int ans=0;
        long long int mini=LLONG_MAX;
        int n=nums.size();
        for(int i=0;i<n;i++){
            cur+=nums[i];
            sum-=nums[i];
            long long int a1=cur/(i+1),a2=0;
            if(i<n-1)a2=sum/(n-i-1);
            long long int dif=abs(a1-a2);
            if(dif<mini){
                mini=dif;
                ans=i;
            }
        }
        return ans;
    }
};