class Solution {
public:
vector<int>toposort(vector<vector<int>>&graph,vector<int>&indegree){
    int cnt=indegree.size();
    queue<int>q;
    vector<int>order;
    for(int i=0;i<cnt;i++){
        if(indegree[i]==0)q.push(i);
    }
    while(!q.empty()){
        int cur=q.front(); q.pop();
        order.push_back(cur);
        for(auto& it:graph[cur]){
            if(indegree[it]==1)q.push(it);
            indegree[it]--;
        }
    }
    if(order.size()==cnt)return order;
    return {};
}
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int grpcnt=m;
        for(int i=0;i<n;i++){
            if(group[i]==-1){
                group[i]=grpcnt;
                grpcnt++;
            }
        }
        vector<vector<int>>itemg(n),groupg(grpcnt);
        vector<int>itemin(n,0),groupin(grpcnt,0);
        for(int i=0;i<n;i++){
            int tog=group[i];
            for(int x:beforeItems[i]){
                itemg[x].push_back(i);
                itemin[i]++;
                int fromg=group[x];
                if(fromg!=tog){
                    groupg[fromg].push_back(tog);
                    groupin[tog]++;
                }
            }
        }
        vector<int>groupo=toposort(groupg,groupin);
        vector<int>itemo=toposort(itemg,itemin);
        if(groupo.empty()||itemo.empty())return {};
        vector<vector<int>>groupeditems(grpcnt);
        for(int x:itemo)groupeditems[group[x]].push_back(x);
        vector<int>ans;
        for(int g:groupo){
            for(int x:groupeditems[g])ans.push_back(x);
        }
        return ans;
    }
};