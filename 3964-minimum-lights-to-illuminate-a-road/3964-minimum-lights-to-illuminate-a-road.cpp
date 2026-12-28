class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>v(n,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int l=max(0,i-lights[i]);
                int r=min(n-1,i+lights[i]);
                v[l]++;
                if(r<n-1)v[r+1]--;
            }
        }
        for(int i=1;i<n;i++)v[i]+=v[i-1];
        int ans=0;
        int cnt=0;
        for(int i=0;i<n;i++){
            if(v[i]==0)cnt++;
            else{
                ans+=(cnt+2)/3;
                cnt=0;
            }
        }
        ans+=(cnt+2)/3;
        return ans;
    }
};