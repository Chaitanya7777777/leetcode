class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int a=0,b=0;
        for(auto& it:nums){
            int x=abs(it);
            if(x>a){
                b=a;
                a=x;
            }
            else if(x>b)b=x;
        }
        return 1LL*a*b*100000;
    }
};