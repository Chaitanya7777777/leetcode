class Solution {
public:
vector<int>parent;
int findp(int x){
    if(parent[x]==x)return x;
    return parent[x]=findp(parent[x]);
}
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        for(int i=0;i<n;i++)parent[i]=i;
        vector<bool>ans;
        for(auto& it:requests){
            bool possi=true;
            int a=findp(it[0]),b=findp(it[1]);
            for(auto& r:restrictions){
                int u=findp(r[0]),v=findp(r[1]);
                if((a==u&&b==v)||(a==v&&b==u)){
                    possi=false;
                    break;
                }
            }
            if(possi)parent[a]=b;
            ans.push_back(possi);
        }
        return ans;
    }
};