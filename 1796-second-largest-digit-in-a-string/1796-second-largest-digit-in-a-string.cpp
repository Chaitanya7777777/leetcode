class Solution {
public:
    int secondHighest(string s) {
        int b=-1,se=-1;
        for(auto& it:s){
            if(it<'0'||it>'9')continue;
            int x=it-'0';
            if(x>b){
                se=b;
                b=x;
            }
            else if(x<b&&x>se)se=x;
        }
        return se;

    }
};