class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mpp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mpp[nums[i]]=i;
        }
        for(auto& it:operations){
            nums[mpp[it[0]]]=it[1];
            mpp[it[1]]=mpp[it[0]];
        }
        return nums;
    }
};